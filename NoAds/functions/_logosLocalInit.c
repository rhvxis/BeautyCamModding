// _logosLocalInit @ 000068dc

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* _logosLocalInit() */

void _logosLocalInit(void)

{
  objc_class *poVar1;
  undefined8 uVar2;
  
  poVar1 = (objc_class *)_objc_getClass("GADAdSource");
  _logos_superclass__ungrouped_GADAdSource = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_invalidated_000360e0,
             _logos_method__ungrouped_GADAdSource_invalidated,
             (_func_void *)&_logos_orig__ungrouped_GADAdSource_invalidated);
  poVar1 = (objc_class *)_objc_getClass("GADBannerView");
  _logos_superclass__ungrouped_GADBannerView = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adUnitID_000360e8,
             _logos_method__ungrouped_GADBannerView_adUnitID,
             (_func_void *)&_logos_orig__ungrouped_GADBannerView_adUnitID);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_setAdUnitID__000360f0,
             _logos_method__ungrouped_GADBannerView_setAdUnitID_,
             (_func_void *)&_logos_orig__ungrouped_GADBannerView_setAdUnitID_);
  poVar1 = (objc_class *)_objc_getClass("GADSDKCoreContext");
  _logos_superclass__ungrouped_GADSDKCoreContext = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adDictionaryFromSignals_completi_000360f8,
             _logos_method__ungrouped_GADSDKCoreContext_adDictionaryFromSignals_completionHandler_,
             (_func_void *)
             &_logos_orig__ungrouped_GADSDKCoreContext_adDictionaryFromSignals_completionHandler_);
  poVar1 = (objc_class *)_objc_getClass("ALMediationServiceAdDelegateProxy");
  _logos_superclass__ungrouped_ALMediationServiceAdDelegateProxy = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_didLoadAd_withExtraInfo__00036100,
             _logos_method__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_,
             (_func_void *)
             &_logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_didLoadAd__00036108,
             _logos_method__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("GADFullScreenAdViewController");
  _logos_superclass__ungrouped_GADFullScreenAdViewController = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_canPresentFromViewController_err_00036110,
             _logos_method__ungrouped_GADFullScreenAdViewController_canPresentFromViewController_error_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_GADFullScreenAdViewController_canPresentFromViewController_error_
            );
  poVar1 = (objc_class *)_objc_getClass("APDAdNetworkRegistry");
  _logos_superclass__ungrouped_APDAdNetworkRegistry = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_setRules__00036118,
             _logos_method__ungrouped_APDAdNetworkRegistry_setRules_,
             (_func_void *)&_logos_orig__ungrouped_APDAdNetworkRegistry_setRules_);
  poVar1 = (objc_class *)_objc_getClass("BUJSInjector");
  _logos_superclass__ungrouped_BUJSInjector = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_setRules__00036118,
             _logos_method__ungrouped_BUJSInjector_setRules_,
             (_func_void *)&_logos_orig__ungrouped_BUJSInjector_setRules_);
  poVar1 = (objc_class *)_objc_getClass("YMANativeAdLoadingController");
  _logos_superclass__ungrouped_YMANativeAdLoadingController = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_nativeAdLoaderItem_didLoadAd__00036120,
             _logos_method__ungrouped_YMANativeAdLoadingController_nativeAdLoaderItem_didLoadAd_,
             (_func_void *)
             &_logos_orig__ungrouped_YMANativeAdLoadingController_nativeAdLoaderItem_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("AmazonAdView");
  _logos_superclass__ungrouped_AmazonAdView = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adViewDidLoadAd_00036128,
             _logos_method__ungrouped_AmazonAdView_adViewDidLoadAd,
             (_func_void *)&_logos_orig__ungrouped_AmazonAdView_adViewDidLoadAd);
  poVar1 = (objc_class *)_objc_getClass("AmazonAdInterstitial");
  _logos_superclass__ungrouped_AmazonAdInterstitial = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_controllerDidLoadAd_00036130,
             _logos_method__ungrouped_AmazonAdInterstitial_controllerDidLoadAd,
             (_func_void *)&_logos_orig__ungrouped_AmazonAdInterstitial_controllerDidLoadAd);
  poVar1 = (objc_class *)_objc_getClass("AmazonAdModelessInterstitial");
  _logos_superclass__ungrouped_AmazonAdModelessInterstitial = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_controllerDidLoadAd_00036130,
             _logos_method__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd,
             (_func_void *)&_logos_orig__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd)
  ;
  poVar1 = (objc_class *)_objc_getClass("ALIncentivizedInterstitialAd");
  _logos_superclass__ungrouped_ALIncentivizedInterstitialAd = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALIncentivizedInterstitialAd_adService_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALIncentivizedInterstitialAd_adService_didLoadAd_
            );
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALIncentivizedInterstitialAd_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALIncentivizedInterstitialAd_adService_didFailToLoadAdWithError_
            );
  poVar1 = (objc_class *)_objc_getClass("ALAdView");
  _logos_superclass__ungrouped_ALAdView = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALAdView_adService_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALAdView_adService_didLoadAd_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALAdView_adService_didFailToLoadAdWithError_,
             (_func_void *)&_logos_orig__ungrouped_ALAdView_adService_didFailToLoadAdWithError_);
  poVar1 = (objc_class *)_objc_getClass("ALInterstitialAdLoadDelegateProxy");
  _logos_superclass__ungrouped_ALInterstitialAdLoadDelegateProxy = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didLoadAd_,
             (_func_void *)
             &_logos_orig__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didLoadAd_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didFailToLoadAdWithError_
            );
  poVar1 = (objc_class *)_objc_getClass("ALTaskRenderNativeAd");
  _logos_superclass__ungrouped_ALTaskRenderNativeAd = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALTaskRenderNativeAd_adService_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALTaskRenderNativeAd_adService_didLoadAd_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALTaskRenderNativeAd_adService_didFailToLoadAdWithError_,
             (_func_void *)
             &_logos_orig__ungrouped_ALTaskRenderNativeAd_adService_didFailToLoadAdWithError_);
  poVar1 = (objc_class *)_objc_getClass("MAFullscreenAdDelegateWrapper");
  _logos_superclass__ungrouped_MAFullscreenAdDelegateWrapper = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_didLoadAd__00036108,
             _logos_method__ungrouped_MAFullscreenAdDelegateWrapper_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_MAFullscreenAdDelegateWrapper_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("ALTaskProcessNextWaterfallAd");
  _logos_superclass__ungrouped_ALTaskProcessNextWaterfallAd = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_didLoadAd__00036108,
             _logos_method__ungrouped_ALTaskProcessNextWaterfallAd_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALTaskProcessNextWaterfallAd_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("MAAdViewDelegateWrapper");
  _logos_superclass__ungrouped_MAAdViewDelegateWrapper = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_didLoadAd__00036108,
             _logos_method__ungrouped_MAAdViewDelegateWrapper_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_MAAdViewDelegateWrapper_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("MAAdViewAdLoadDelegate");
  _logos_superclass__ungrouped_MAAdViewAdLoadDelegate = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_didLoadAd__00036108,
             _logos_method__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("ALAppLovinMediationAdapterAdViewDelegate");
  _logos_superclass__ungrouped_ALAppLovinMediationAdapterAdViewDelegate =
       _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didLoadAd_,
             (_func_void *)
             &_logos_orig__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didLoadAd_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didFailToLoadAdWithError_
            );
  poVar1 = (objc_class *)_objc_getClass("ALAppLovinMediationAdapterInterstitialDelegate");
  _logos_superclass__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate =
       _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didLoadAd_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didLoadAd_
            );
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didFailToLoadAdWithError_
            );
  poVar1 = (objc_class *)_objc_getClass("ALAppLovinMediationAdapterRewardedDelegate");
  _logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedDelegate =
       _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didLoadAd_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didLoadAd_
            );
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didFailToLoadAdWithError_
            );
  poVar1 = (objc_class *)_objc_getClass("ALAppLovinMediationAdapterRewardedInterstitialDelegate");
  _logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate =
       _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
            );
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
            );
  uVar2 = _objc_getClass("ALDelegateCallbackInvoker");
  poVar1 = (objc_class *)_object_getClass(uVar2);
  _logos_supermetaclass__ungrouped_ALDelegateCallbackInvoker = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_invokeMediationDelegate_didLoadA_00036148,
             _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeMediationDelegate_didLoadAd_
             ,(_func_void *)
              &
              _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeMediationDelegate_didLoadAd_
            );
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_invokeAdLoadDelegate_adService_d_00036150,
             _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_
             ,(_func_void *)
              &
              _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_
            );
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_invokeAdLoadDelegate_adService_d_00036158,
             _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
             ,(_func_void *)
              &
              _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
            );
  poVar1 = (objc_class *)_objc_getClass("ALTaskProcessAdResponse");
  _logos_superclass__ungrouped_ALTaskProcessAdResponse = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALTaskProcessAdResponse_adService_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALTaskProcessAdResponse_adService_didLoadAd_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALTaskProcessAdResponse_adService_didFailToLoadAdWithError_,
             (_func_void *)
             &_logos_orig__ungrouped_ALTaskProcessAdResponse_adService_didFailToLoadAdWithError_);
  poVar1 = (objc_class *)_objc_getClass("YMAAdView");
  _logos_superclass__ungrouped_YMAAdView = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_bannerManager_didLoadAd_viewForS_00036160,
             _logos_method__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_,
             (_func_void *)
             &_logos_orig__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_);
  poVar1 = (objc_class *)_objc_getClass("YMABannerManager");
  _logos_superclass__ungrouped_YMABannerManager = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_bannerAdapter_didLoadAd__00036168,
             _logos_method__ungrouped_YMABannerManager_bannerAdapter_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_YMABannerManager_bannerAdapter_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("YMANativeAdLoader");
  _logos_superclass__ungrouped_YMANativeAdLoader = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_loadingController_didLoadAd__00036170,
             _logos_method__ungrouped_YMANativeAdLoader_loadingController_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_YMANativeAdLoader_loadingController_didLoadAd_);
  poVar1 = (objc_class *)_objc_getClass("ALAdServiceLoadProxy");
  _logos_superclass__ungrouped_ALAdServiceLoadProxy = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didLoadAd__00036138,
             _logos_method__ungrouped_ALAdServiceLoadProxy_adService_didLoadAd_,
             (_func_void *)&_logos_orig__ungrouped_ALAdServiceLoadProxy_adService_didLoadAd_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_adService_didFailToLoadAdWithErr_00036140,
             _logos_method__ungrouped_ALAdServiceLoadProxy_adService_didFailToLoadAdWithError_,
             (_func_void *)
             &_logos_orig__ungrouped_ALAdServiceLoadProxy_adService_didFailToLoadAdWithError_);
  poVar1 = (objc_class *)_objc_getClass("ALSdk");
  _logos_superclass__ungrouped_ALSdk = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_setAdService__00036178,
             _logos_method__ungrouped_ALSdk_setAdService_,
             (_func_void *)&_logos_orig__ungrouped_ALSdk_setAdService_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_setNativeAdService__00036180,
             _logos_method__ungrouped_ALSdk_setNativeAdService_,
             (_func_void *)&_logos_orig__ungrouped_ALSdk_setNativeAdService_);
  poVar1 = (objc_class *)_objc_getClass("MTRGMediaSection");
  _logos_superclass__ungrouped_MTRGMediaSection = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_addAdService__00036188,
             _logos_method__ungrouped_MTRGMediaSection_addAdService_,
             (_func_void *)&_logos_orig__ungrouped_MTRGMediaSection_addAdService_);
  poVar1 = (objc_class *)_objc_getClass("ALCSubscription");
  _logos_superclass__ungrouped_ALCSubscription = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_isActive_00036190,
             _logos_method__ungrouped_ALCSubscription_isActive,
             (_func_void *)&_logos_orig__ungrouped_ALCSubscription_isActive);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_isEqual__00036198,
             _logos_method__ungrouped_ALCSubscription_isEqual_,
             (_func_void *)&_logos_orig__ungrouped_ALCSubscription_isEqual_);
  poVar1 = (objc_class *)_objc_getClass("ISBaseManager");
  _logos_superclass__ungrouped_ISBaseManager = _class_getSuperclass(poVar1);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_isPremium__000361a0,
             _logos_method__ungrouped_ISBaseManager_isPremium_,
             (_func_void *)&_logos_orig__ungrouped_ISBaseManager_isPremium_);
  _logos_register_hook
            (poVar1,(objc_selector *)PTR_s_isPremiumAvailable_000361a8,
             _logos_method__ungrouped_ISBaseManager_isPremiumAvailable,
             (_func_void *)&_logos_orig__ungrouped_ISBaseManager_isPremiumAvailable);
  return;
}


