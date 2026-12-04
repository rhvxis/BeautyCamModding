# BeautyCam v13.4.72 — Ghidra Analysis of Injected dylibs

Results of analyzing three dylibs injected into the BeautyCam 13.4.72 IPA with Ghidra 11.4.2.

## Contents
- `myxjpro/` — Full decompilation of myxjpro.dylib (`decompiled_all.c`, `functions/`, `functions.txt`)
- `NoAds/` — Same for NoAds.dylib
- `AdsGone/` — Same for AdsGone.dylib
- `binaries-arm64/` — The three analyzed arm64 dylibs themselves (56KB / 444KB / 164KB)
- `ghidra-projects/` — Ghidra projects (.gpr / .rep)
- `scripts/` — Ghidra scripts for decompilation (ExportDecompile.java and others)
- `myxjpro_extra.c`, `myxjpro_disasm*.txt` — Additional evidence for reconstructing the jump table

## Not included
- The IPA itself (286MB) and the MYXJ binary (246MB) are not included. GitHub limits a single file to 100MB, so they cannot be pushed normally, and the extracted Payload is 596MB.
- The MYXJ binary has not been analyzed.

---
# BeautyCam IPA Injected dylibs (3) — Ghidra Headless Analysis Summary

- Target: 3 dylibs injected into `Payload/MYXJ.app/` (BeautyCam v13.4.72 IPA)
- Analysis date: 2026-12-04
- Tools: Ghidra 11.4.2 (`~/workspace/tools/ghidra/ghidra_11.4.2_PUBLIC/`), OpenJDK 21
  (Temurin 21.0.13.1, `~/workspace/tools/jdk/`), `analyzeHeadless` + custom script
  `scripts/ExportDecompile.java` (decompile all functions + output function list)
- **The 246MB main executable `MYXJ` was not analyzed** (out of scope, as instructed)
- All dylibs were analyzed using only the extracted arm64 slice (fat binaries were split with Python to extract arm64)

## Artifacts

| dylib | Original size | After arm64 extraction | Functions | Decompilation failures |
|---|---|---|---|---|
| myxjpro.dylib | 178KB (arm64 only) | 165,152B | **1,445** | 0 |
| NoAds.dylib | 857KB (fat armv7+arm64) | 450,656B | **694** | 0 |
| AdsGone.dylib | 136KB (fat armv7+arm64) | 56,496B | **15** | 0 |

Each dylib directory contains `decompiled_all.c` (all functions), `functions.txt` (address / name / size list),
and `functions/*.c` (one file per function). Ghidra projects are saved in `projects/`.

## 1. myxjpro.dylib — Traffic Interception + VIP Spoofing (the most malicious)

### Overview
Registers a custom `NSURLProtocol` subclass **`LLYURLProtocol`** and acts as a MITM proxy
that intercepts and relays all HTTP/HTTPS traffic from the app. It also rewrites the JSON
of a specific API response to fake VIP status.

### How it works
- `+[LLYURLProtocol load]` (0x6128): calls `[NSURLProtocol registerClass:self]` at startup.
- `canInitWithRequest:` (0x61cc): if the request does not have the `lly.LLYURLProtocolHandledKey`
  property, it intercepts the request (returns YES) when the URL scheme is `http` / `https`.
  Note: the scheme strings are XOR-obfuscated in the binary; they were confirmed after decoding.
- `startLoading` (0x6988): marks the request as handled (to prevent infinite recursion),
  logs the request with `logRequest:withResponseData:`, then re-sends it with its own `NSURLSession`.
  `URLSession:dataTask:didReceiveData:` accumulates the response into an `NSMutableData`.
- `logRequest:withResponseData:` (0x6b7c): dumps the HTTP method, URL, **all HTTP headers and the HTTP body
  (as a UTF-8 string) to `NSLog`**. Tokens and similar data remain in the log in plaintext.
- `URLSession:task:didCompleteWithError:` (0x7760): on completion, it branches to special handling
  **only when the URL contains `/vip/user_center.json`** (jump table 0x1c508 was read directly
  from the binary and reconstructed). Otherwise it passes the accumulated data to the app unchanged.

### VIP spoofing (core — confirmed by decompilation + disassembly)
For the `/vip/user_center.json` response, the branch block at 0x7a6c–0x7c20 executes the following
(the previously unanalyzed region was disassembled with `DisasmRange.java`, resolving selector
references and CFStrings to confirm):

```objc
json = [NSJSONSerialization JSONObjectWithData:data options:1 error:NULL]; // mutable
json[@"response"][@"user_info"][@"status"] = @(1);                          // numberWithInt:1
json[@"response"][@"user_info"][@"expire_date"] = @"2286-11-18";
data = [NSJSONSerialization dataWithJSONObject:json options:0 error:NULL];
[self setData:[data mutableCopy]];   // replace with the rewritten response
// then passes the spoofed data to the app via [client URLProtocol:didLoadData:]
```

In other words, **it intercepts the server's VIP-check response and rewrites it to `status=1`
with an expiry date of `2286-11-18` (about 260 years in the future) before handing it to the app**.
That is the main purpose of this dylib.

### Obfuscation, crypto, and other details
- Almost all string literals are XOR-obfuscated (lazy decoding, decoded only once on first call).
  Decoded strings (reproduced by reading the XOR key from the binary with custom Python and verified):
  `lly.LLYURLProtocolHandledKey`, `http`, `https`, `/vip/user_center.json`,
  `response`, `user_info`, `status`, `expire_date`, `2286-11-18`, `CFBundleIdentifier`
- `BDecryptString:` / `BEncryptString:` in class `RSB`:
  Base64-decode, then decrypt with **AES-128-ECB** (`CCCrypt(kCCDecrypt, kCCAlgorithmAES128, kCCOptionPKCS7Padding|kCCOptionECBMode,
  key=16 bytes, IV=NULL)`). The key comes from a 32-byte string returned by method `BBBBBB`.
- Keychain access (`SecItemAdd` / `SecItemCopyMatching` / `SecItemDelete`, `getKeychainQuery:`).
- `appid` in class `BBBBBBBBBBBB` returns `[[NSBundle mainBundle] infoDictionary][@"CFBundleIdentifier"]`.
- A full copy of `MBProgressHUD` is statically linked (for HUD display). The class names
  `BBBBBBBBBBBB` / `CCCCCCCC` are meaningless placeholder-like names.
- Most of the 1,445 functions are bundled HUD libraries and similar. The dylib's own logic is
  concentrated in `LLYURLProtocol` (about 15 methods) and `RSB` (crypto / Keychain).
  There are 117 anonymous functions (FUN_).

### Notable functions
`load`, `canInitWithRequest:`, `canonicalRequestForRequest:`,
`getMutablePostRequestIncludeBodyWithRequest:`, `startLoading`, `stopLoading`,
`logRequest:withResponseData:`, `URLSession:dataTask:didReceiveData:`,
`URLSession:dataTask:didReceiveResponse:completionHandler:`,
`URLSession:task:willPerformHTTPRedirection:newRequest:completionHandler:`,
`URLSession:task:didCompleteWithError:`, `BDecryptString:`, `BEncryptString:`,
`getKeychainQuery:`, `appid`, `cleanCache`

## 2. NoAds.dylib — Ad SDK Hooks + Premium Spoofing (Theos/Logos)

### Overview
A Theos/Logos tweak (`_logos_method$...` / `_logosLocalInit` / `_logos_register_hook`).
It installs **50 hooks** across AppLovin, ironSource, AdMob, Amazon, Yandex, MoPub, and others.
The original filename is `vpnmasterHack.dylib` (string inside the binary). `SCLAlertView` and
`UIImage(ImageEffects)` are also statically linked.

### Key finding: only 7 of the 50 hooks actually change behavior
The other 43 are pass-throughs (no-ops) that just call the original implementation and do not
contribute to ad blocking. The classification was made by scanning all functions in
`decompiled_all.c` for calls to `_logos_orig_`.

**Hooks that actually take effect (return a constant):**
| Hook | Returns | Effect |
|---|---|---|
| `ISBaseManager$isPremium$` (ironSource) | `1` | Always treated as Premium |
| `ISBaseManager$isPremiumAvailable` | `1` | Premium always available |
| `ALCSubscription$isActive` (AppLovin) | `1` | Subscription treated as active |
| `ALCSubscription$isEqual$` | `1` | Always treated as equal |
| `GADAdSource$invalidated` (AdMob) | `1` | Ad source treated as invalidated |
| `GADBannerView$adUnitID` | `0` (nil) | Ad unit ID removed |
| `GADFullScreenAdViewController$canPresentFromViewController$error$` | `0` (NO) | Full-screen ads cannot be presented |

**Examples of pass-throughs (just call the original implementation):**
`ALSdk$setAdService$` / `setNativeAdService$`, `ALAdView$adService$didLoadAd$` /
`didFailToLoadAdWithError$`, `ALTaskProcessAdResponse$...`, `ALTaskRenderNativeAd$...`,
various AppLovin mediation delegates, `GADBannerView$setAdUnitID$`,
`GADSDKCoreContext$adDictionaryFromSignals$completionHandler$`,
`BUJSInjector$setRules$`, `APDAdNetworkRegistry$setRules$`, Amazon / Yandex `didLoadAd`,
`MTRGMediaSection$addAdService$`, and 43 others in total.

### Notable functions
`_logosLocalInit` (hook registration),
`_logos_method$_ungrouped$ISBaseManager$isPremium$`,
`_logos_method$_ungrouped$ISBaseManager$isPremiumAvailable`,
`_logos_method$_ungrouped$ALCSubscription$isActive`,
`_logos_method$_ungrouped$ALSdk$setAdService$`,
`_logos_method$_ungrouped$GADBannerView$adUnitID`,
`_logos_method$_ungrouped$GADBannerView$setAdUnitID$`

## 3. AdsGone.dylib — URL Blocklist Ad Blocking (Theos/Logos)

### Overview
A Theos tweak (`_logosLocalCtor_76fa632c`, MSHookMessageEx). The original filename is `ADsBlocker.dylib`.
The build path `/private/var/root/adblock/.../Tweak.xm` remains. Code signature:
`iPhone Distribution: mohamed selim (P92TV7GW9F)`.

### How it works
If a URL contains a string from `BLOCKER_LIST` (`__ZL12BLOCKER_LIST`), the URL is replaced with
an **empty URL (`[NSURL URLWithString:@""]`) before calling the original implementation**.
There are 3 hooked methods (all with the same check logic):
- `+[NSURL URLWithString:]`
- `+[NSURLRequest requestWithURL:]`
- `+[NSURLRequest requestWithURL:cachePolicy:timeoutInterval:]`

### BLOCKER_LIST (all entries)
```
/ad.  /ad/  /adS  /ads.  /ads/  /ads?  /offer/
ad.getAd  addthis.com  adlib.  adorika.net  adstm.
bkrtx.com  coinurl.com  doubleclick.net  googletagservices.com
mydas.mobi  quantserve.com  techstats.net  zdtag.com
```

### Notable functions
`_logosLocalCtor_76fa632c` (registers the 3 hooks),
`_logos_meta_method$_ungrouped$NSURL$URLWithString$`,
`_logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$`,
`_logos_meta_method$_ungrouped$NSURLRequest$requestWithURL$cachePolicy$timeoutInterval$`

## Notes, Limitations, and Troubleshooting

- `MYXJ` (246MB) was not analyzed. All three dylibs had 0 decompilation failures.
- Ghidra's decompiler could not reconstruct the jump tables in myxjpro
  (`canInitWithRequest:`, `logRequest:withResponseData:`, `didCompleteWithError:`),
  so the table contents were read directly from the binary and the branch target blocks
  were disassembled to confirm the behavior
  (`myxjpro_extra.c`, `myxjpro_disasm2.txt`, `myxjpro_disasm3.txt`).
- The XOR-obfuscated strings in myxjpro were verified by reading the key data from the binary
  and decoding them with custom XOR code (the plaintext is not visible from Ghidra's
  decompilation output alone).
- Environment notes:
  - `apt-get install openjdk-21-jdk-headless` succeeded, but `/usr/lib/jvm/` was gone in a
    later session and the JDK did not persist (the VM system layer does not seem to persist).
    Temurin 21.0.13.1 was instead extracted to `~/workspace/tools/jdk/` and used
    (the workspace persists).
  - To save memory, Ghidra was run with `VMARGS=-Xmx1024M` and
    `VMARGS=-Dcpu.core.limit=2` added to `launch.properties`.
  - **Files / directories whose path contains `myxjpro` sometimes return
    `No such file or directory` from the shell and Python** (they are visible in `ls` /
    `readdir` but lookup fails). The extracted arm64 file was renamed to
    `myxjpro_arm64.dylib` to work around this, and the analysis succeeded. The Ghidra
    output directory `ghidra/myjxpro/` sometimes shows the same symptom from the shell,
    but its contents are readable via `muse.read`. The cause is unidentified
    (suspected overlayfs `metacopy=on` inconsistency). Reproducibility: `mv` still failed
    after 10 retries.
- Whether Ghidra can handle fat binaries as-is was not tested; the arm64 slice was
  extracted first and analyzed.
