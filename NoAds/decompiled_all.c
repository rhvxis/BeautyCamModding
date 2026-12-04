/* Decompiled with Ghidra 11.4.2 headless from NoAds.dylib */
/* Language: AARCH64:LE:64:AppleSilicon */

// ===== -[UIImage(ImageEffects)_applyLightEffect] @ 000053a8 =====

void __UIImage_ImageEffects__applyLightEffect_(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  _objc_msgSend(0x3ff0000000000000,0x3fd3333333333333,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x403e000000000000,0x3ffccccccccccccd,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_28,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== -[UIImage(ImageEffects)_applyExtraLightEffect] @ 00005464 =====

void __UIImage_ImageEffects__applyExtraLightEffect_(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  _objc_msgSend(0x3fef0a3d70a3d70a,0x3fea3d70a3d70a3d,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4034000000000000,0x3ffccccccccccccd,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_28,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== -[UIImage(ImageEffects)_applyDarkEffect] @ 00005538 =====

void __UIImage_ImageEffects__applyDarkEffect_(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  _objc_msgSend(0x3fbc28f5c28f5c29,0x3fe75c28f5c28f5c,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4034000000000000,0x3ffccccccccccccd,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_28,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== -[UIImage(ImageEffects)_applyTintEffectWithColor:] @ 0000560c =====

void __UIImage_ImageEffects__applyTintEffectWithColor__
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0x3fe3333333333333;
  local_38 = _objc_retain(local_28);
  uVar1 = _objc_retainAutorelease(local_28);
  _objc_msgSend(uVar1,PTR_s_CGColor_00036058);
  local_40 = _CGColorGetNumberOfComponents();
  if (local_40 == 2) {
    uVar2 = _objc_msgSend(local_28,PTR_s_getWhite_alpha__00036060,&local_48,0);
    if ((uVar2 & 1) != 0) {
      _objc_msgSend(local_48,0x3fe3333333333333,PTR__OBJC_CLASS___UIColor_00036c48,
                    PTR_s_colorWithWhite_alpha__00036048);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar1 = local_38;
      local_38 = uVar3;
      _objc_release(uVar1);
    }
  }
  else {
    uVar2 = _objc_msgSend(local_28,PTR_s_getRed_green_blue_alpha__00036068,&local_50,&local_58,
                          &local_60,0);
    if ((uVar2 & 1) != 0) {
      _objc_msgSend(local_50,local_58,local_60,0x3fe3333333333333,PTR__OBJC_CLASS___UIColor_00036c48
                    ,PTR_s_colorWithRed_green_blue_alpha__00036070);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      uVar1 = local_38;
      local_38 = uVar3;
      _objc_release(uVar1);
    }
  }
  _objc_msgSend(0x4024000000000000,0xbff0000000000000,local_18,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,local_38,0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== -[UIImage(ImageEffects)_applyBlurWithRadius:tintColor:saturationDeltaFactor:maskImage:] @ 000057dc =====

undefined8
__UIImage_ImageEffects__applyBlurWithRadius_tintColor_saturationDeltaFactor_maskImage__
          (double param_1,double param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6)

{
  undefined8 uVar1;
  long lVar2;
  double dVar3;
  undefined8 uVar4;
  undefined2 local_3c0 [8];
  undefined8 in_stack_fffffffffffffc50;
  undefined4 uVar5;
  undefined1 auStack_3a0 [8];
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 *local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined2 *local_320;
  undefined4 local_314;
  undefined8 local_310;
  undefined8 *local_308;
  undefined8 *local_300;
  undefined8 local_2f8;
  double local_2f0;
  undefined8 local_2e8;
  double local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  uint local_2ac;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined **local_290;
  undefined **local_288;
  undefined **local_280;
  long local_278;
  undefined **local_270;
  undefined **local_268;
  undefined8 local_260;
  double local_258;
  undefined8 local_250;
  undefined8 local_248;
  double local_240;
  undefined8 local_238;
  undefined8 local_230;
  double local_228;
  ulong local_220;
  undefined8 local_218;
  undefined1 *local_210;
  undefined8 local_208;
  undefined4 local_1fc;
  double local_1f8;
  byte local_1ed;
  uint local_1ec;
  double local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  double local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  double local_180;
  undefined8 local_178;
  undefined8 local_170;
  double local_168;
  byte local_15a;
  byte local_159;
  undefined8 local_158;
  undefined8 local_150;
  double dStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  long local_e0;
  double local_d8;
  long local_d0;
  double local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  double local_a8 [5];
  double local_80;
  double local_78;
  undefined8 local_70;
  double local_68;
  double local_60;
  double local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  uVar5 = (undefined4)((ulong)in_stack_fffffffffffffc50 >> 0x20);
  local_28 = *(long *)PTR____stack_chk_guard_00030048;
  local_d0 = 0;
  local_268 = &PTR_s_size_00036078;
  local_270 = &PTR_s_CGImage_00036080;
  local_278 = 0;
  local_280 = &PTR__OBJC_CLASS___UIScreen_00036c50;
  local_288 = &PTR_s_mainScreen_00036088;
  local_290 = &PTR_s_scale_00036090;
  local_260 = param_6;
  local_258 = param_2;
  local_c8 = param_1;
  local_c0 = param_4;
  local_b8 = param_3;
  _objc_storeStrong(&local_d0,param_5);
  local_d8 = local_258;
  local_e0 = local_278;
  _objc_storeStrong(&local_e0,local_260);
  local_f0 = (double)_objc_msgSend(local_b8,*local_268);
  dVar3 = 1.0;
  local_e8 = param_2;
  if (1.0 <= local_f0) {
    local_100 = _objc_msgSend(local_b8,*local_268);
    uVar4 = 0x3ff0000000000000;
    local_f8 = dVar3;
    if (1.0 <= dVar3) {
      uVar1 = _objc_retainAutorelease(local_b8);
      lVar2 = _objc_msgSend(uVar1,*local_270);
      if (lVar2 == 0) {
        _NSLog(&cf____error_imagemustbebackedbyaCGImage___);
        local_b0 = 0;
        local_124 = 1;
      }
      else {
        if (local_e0 != 0) {
          uVar1 = _objc_retainAutorelease(local_e0);
          lVar2 = _objc_msgSend(uVar1,*local_270);
          if (lVar2 == 0) {
            _NSLog(&cf____error_maskImagemustbebackedbyaCGImage___);
            local_b0 = 0;
            local_124 = 1;
            goto LAB_000062f8;
          }
        }
        dStack_148 = *(double *)(PTR__CGPointZero_00030008 + 8);
        local_150 = *(undefined8 *)PTR__CGPointZero_00030008;
        local_140 = _objc_msgSend(local_b8,*local_268);
        local_138 = uVar4;
        local_158 = _objc_retain(local_b8);
        dVar3 = 1.1920928955078125e-07;
        local_159 = 1.1920928955078125e-07 < local_c8;
        local_15a = 1.1920928955078125e-07 < ABS(local_d8 - 1.0);
        if (((bool)local_159) || ((bool)local_15a)) {
          local_170 = _objc_msgSend(local_b8,*local_268);
          local_168 = dVar3;
          _objc_msgSend(*local_280,*local_288);
          local_2a0 = _objc_retainAutoreleasedReturnValue();
          local_2a8 = _objc_msgSend(local_2a0,*local_290);
          local_2ac = 0;
          _UIGraphicsBeginImageContextWithOptions(local_170,local_168,local_2a8,0);
          _objc_release(local_2a0);
          local_178 = _UIGraphicsGetCurrentContext();
          dVar3 = -1.0;
          _CGContextScaleCTM(0x3ff0000000000000,local_178);
          local_2b8 = local_178;
          local_188 = _objc_msgSend(local_b8,*local_268);
          local_180 = dVar3;
          _CGContextTranslateCTM(0,-dVar3,local_2b8);
          local_2c0 = local_178;
          uVar4 = _objc_retainAutorelease(local_b8);
          local_2c8 = _objc_msgSend(uVar4,*local_270);
          dVar3 = dStack_148;
          _CGContextDrawImage(local_150,dStack_148,local_140,local_138,local_2c0,local_2c8);
          local_1a8 = _CGBitmapContextGetData(local_178);
          local_198 = _CGBitmapContextGetWidth(local_178);
          local_1a0 = _CGBitmapContextGetHeight(local_178);
          local_190 = _CGBitmapContextGetBytesPerRow(local_178);
          local_1b8 = _objc_msgSend(local_b8,*local_268);
          local_1b0 = dVar3;
          _objc_msgSend(*local_280,*local_288);
          local_2d0 = _objc_retainAutoreleasedReturnValue();
          local_2d8 = _objc_msgSend(local_2d0,*local_290);
          dVar3 = local_1b0;
          _UIGraphicsBeginImageContextWithOptions(local_1b8,local_1b0,local_2d8,local_2ac & 1);
          _objc_release(local_2d0);
          local_1c0 = _UIGraphicsGetCurrentContext();
          local_1e0 = _CGBitmapContextGetData(local_1c0);
          local_1d0 = _CGBitmapContextGetWidth(local_1c0);
          local_1d8 = _CGBitmapContextGetHeight(local_1c0);
          local_1c8 = _CGBitmapContextGetBytesPerRow(local_1c0);
          if ((local_159 & 1) != 0) {
            local_2e0 = local_c8;
            _objc_msgSend(*local_280,*local_288);
            local_2e8 = _objc_retainAutoreleasedReturnValue();
            local_2f0 = (double)_objc_msgSend(local_2e8,*local_290);
            local_2f0 = local_2e0 * local_2f0;
            _objc_release(local_2e8);
            local_1e8 = local_2f0;
            dVar3 = (local_2f0 * 3.0 * 2.5066282746310002) / 4.0 + 0.5;
            local_1ec = (uint)dVar3;
            if (local_1ec % 2 != 1) {
              local_1ec = local_1ec + 1;
            }
            local_300 = &local_1a8;
            local_308 = &local_1e0;
            local_2f8 = 0;
            local_310 = 0;
            local_314 = 8;
            _vImageBoxConvolve_ARGB8888
                      (local_300,local_308,0,0,0,local_1ec,local_1ec,0,CONCAT44(uVar5,8));
            _vImageBoxConvolve_ARGB8888
                      (local_308,local_300,local_2f8,local_310,local_310,local_1ec,local_1ec,
                       local_2f8,local_314);
            _vImageBoxConvolve_ARGB8888
                      (local_300,local_308,local_2f8,local_310,local_310,local_1ec,local_1ec,
                       local_2f8,local_314);
          }
          local_1ed = 0;
          if ((local_15a & 1) != 0) {
            local_1f8 = local_d8;
            local_a8[0] = local_d8 * 0.9278 + 0.0722;
            local_a8[1] = 0.0722 - local_d8 * 0.0722;
            local_a8[2] = 0.0722 - local_d8 * 0.0722;
            local_a8[3] = 0.0;
            local_a8[4] = 0.7152 - local_d8 * 0.7152;
            local_80 = local_d8 * 0.2848 + 0.7152;
            local_78 = 0.7152 - local_d8 * 0.7152;
            local_70 = 0;
            local_68 = 0.2126 - local_d8 * 0.2126;
            local_60 = 0.2126 - local_d8 * 0.2126;
            dVar3 = local_d8 * 0.7873 + 0.2126;
            local_58 = dVar3;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0x3ff0000000000000;
            local_1fc = 0x100;
            local_208 = 0x10;
            local_320 = local_3c0;
            local_218 = 0x10;
            for (local_220 = 0; local_220 < 0x10; local_220 = local_220 + 1) {
              dVar3 = 256.0;
              local_320[local_220] = (short)(int)(local_a8[local_220] * 256.0);
            }
            if ((local_159 & 1) == 0) {
              local_210 = auStack_3a0;
              _vImageMatrixMultiply_ARGB8888(&local_1a8,&local_1e0,local_320,0x100,0,0,0);
            }
            else {
              local_210 = auStack_3a0;
              _vImageMatrixMultiply_ARGB8888(&local_1e0,&local_1a8,local_320,0x100,0,0,0);
              local_1ed = 1;
            }
          }
          if ((local_1ed & 1) == 0) {
            _UIGraphicsGetImageFromCurrentImageContext();
            uVar1 = _objc_retainAutoreleasedReturnValue();
            uVar4 = local_158;
            local_158 = uVar1;
            _objc_release(uVar4);
          }
          _UIGraphicsEndImageContext();
          if ((local_1ed & 1) != 0) {
            _UIGraphicsGetImageFromCurrentImageContext();
            uVar1 = _objc_retainAutoreleasedReturnValue();
            uVar4 = local_158;
            local_158 = uVar1;
            _objc_release(uVar4);
          }
          _UIGraphicsEndImageContext();
        }
        local_230 = _objc_msgSend(local_b8,*local_268);
        local_228 = dVar3;
        _objc_msgSend(*local_280,*local_288);
        local_328 = _objc_retainAutoreleasedReturnValue();
        local_330 = _objc_msgSend(local_328,*local_290);
        _UIGraphicsBeginImageContextWithOptions(local_230,local_228,local_330,0);
        _objc_release(local_328);
        local_238 = _UIGraphicsGetCurrentContext();
        dVar3 = -1.0;
        _CGContextScaleCTM(0x3ff0000000000000,local_238);
        local_338 = local_238;
        local_248 = _objc_msgSend(local_b8,*local_268);
        local_240 = dVar3;
        _CGContextTranslateCTM(0,-dVar3,local_338);
        local_340 = local_238;
        uVar4 = _objc_retainAutorelease(local_b8);
        local_348 = _objc_msgSend(uVar4,*local_270);
        _CGContextDrawImage(local_150,dStack_148,local_140,local_138,local_340,local_348);
        if ((local_159 & 1) != 0) {
          _CGContextSaveGState(local_238);
          if (local_e0 != 0) {
            local_350 = local_238;
            uVar4 = _objc_retainAutorelease(local_e0);
            local_358 = _objc_msgSend(uVar4,*local_270);
            _CGContextClipToMask(local_150,dStack_148,local_140,local_138,local_350,local_358);
          }
          local_360 = local_238;
          uVar4 = _objc_retainAutorelease(local_158);
          local_368 = _objc_msgSend(uVar4,*local_270);
          _CGContextDrawImage(local_150,dStack_148,local_140,local_138,local_360,local_368);
          _CGContextRestoreGState(local_238);
        }
        if (local_d0 != 0) {
          _CGContextSaveGState(local_238);
          local_370 = local_238;
          uVar4 = _objc_retainAutorelease(local_d0);
          local_378 = _objc_msgSend(uVar4,PTR_s_CGColor_00036058);
          _CGContextSetFillColorWithColor(local_370,local_378);
          _CGContextFillRect(local_150,dStack_148,local_140,local_138,local_238);
          _CGContextRestoreGState(local_238);
        }
        _UIGraphicsGetImageFromCurrentImageContext();
        local_250 = _objc_retainAutoreleasedReturnValue();
        local_380 = &local_250;
        _UIGraphicsEndImageContext();
        local_b0 = _objc_retain(local_250);
        local_124 = 1;
        local_388 = 0;
        _objc_storeStrong(local_380,0);
        _objc_storeStrong(&local_158,local_388);
      }
      goto LAB_000062f8;
    }
  }
  uVar4 = 0x3ff0000000000000;
  local_298 = _objc_msgSend(local_b8,*local_268);
  local_110 = local_298;
  local_108 = uVar4;
  local_120 = _objc_msgSend(local_b8,*local_268);
  local_118 = uVar4;
  _NSLog(&cf____error_invalidsize____2fx__2f__Bothdimensionsmustbe>_1___);
  local_b0 = 0;
  local_124 = 1;
LAB_000062f8:
  local_390 = 0;
  _objc_storeStrong(&local_e0,0);
  _objc_storeStrong(&local_d0,local_390);
  local_398 = _objc_autoreleaseReturnValue(local_b0);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_398;
}



// ===== +[UIImage(ImageEffects)_imageWithColor:] @ 00006354 =====

void __UIImage_ImageEffects__imageWithColor__
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = 0;
  uVar2 = 0x3ff0000000000000;
  uVar3 = 0x3ff0000000000000;
  local_48 = _CGRectMake();
  local_40 = uVar1;
  local_38 = uVar2;
  local_30 = uVar3;
  _UIGraphicsBeginImageContext(uVar2,uVar3);
  uVar1 = _UIGraphicsGetCurrentContext();
  local_50 = uVar1;
  uVar2 = _objc_retainAutorelease(local_28);
  uVar2 = _objc_msgSend(uVar2,PTR_s_CGColor_00036058);
  _CGContextSetFillColorWithColor(uVar1,uVar2);
  _CGContextFillRect(local_48,local_40,local_38,local_30,local_50);
  _UIGraphicsGetImageFromCurrentImageContext();
  local_58 = _objc_retainAutoreleasedReturnValue();
  _UIGraphicsEndImageContext();
  uVar1 = _objc_retain(local_58);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== _CGRectMake @ 00006474 =====

undefined1  [16] _CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== +[UIImage(ImageEffects)_convertViewToImage] @ 000064c0 =====

void __UIImage_ImageEffects__convertViewToImage_
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_6;
  local_18 = param_5;
  _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_keyWindow_000360a0);
  local_28 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  local_48 = _objc_msgSend(local_28,PTR_s_bounds_000360a8);
  local_40 = param_2;
  local_38 = param_3;
  local_30 = param_4;
  _UIGraphicsBeginImageContextWithOptions(param_3,param_4,0,1);
  local_50 = _UIGraphicsGetCurrentContext();
  _objc_msgSend(local_28,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_renderInContext__000360b8,local_50);
  _objc_release(uVar1);
  _UIGraphicsGetImageFromCurrentImageContext();
  local_58 = _objc_retainAutoreleasedReturnValue();
  _UIGraphicsEndImageContext();
  uVar1 = _objc_retain(local_58);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_28,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== +[UIImage(ImageEffects)_convertViewToImage:] @ 00006604 =====

void __UIImage_ImageEffects__convertViewToImage__
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_38 = 0;
  local_30 = param_6;
  local_28 = param_5;
  _objc_storeStrong(&local_38,param_7);
  _objc_msgSend(PTR__OBJC_CLASS___UIScreen_00036c50,PTR_s_mainScreen_00036088);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_msgSend(uVar1,PTR_s_scale_00036090);
  _objc_release(uVar1);
  local_48 = 0;
  local_40 = uVar3;
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_systemVersion_000360c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar2 = _objc_msgSend(uVar3,PTR_s_compare_options__000360d0,&cf_7_0,0x40);
  _objc_release(uVar3);
  _objc_release(uVar1);
  if (lVar2 == -1) {
    _objc_msgSend(local_38,PTR_s_bounds_000360a8);
    _UIGraphicsBeginImageContextWithOptions(param_3,param_4,local_40,1);
    _objc_msgSend(local_38,PTR_s_layer_000360b0);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar3 = _UIGraphicsGetCurrentContext();
    _objc_msgSend(uVar1,PTR_s_renderInContext__000360b8,uVar3);
    _objc_release(uVar1);
    _UIGraphicsGetImageFromCurrentImageContext();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar1 = local_48;
    local_48 = uVar3;
    _objc_release(uVar1);
    _UIGraphicsEndImageContext();
  }
  else {
    _objc_msgSend(local_38,PTR_s_bounds_000360a8);
    uVar3 = local_40;
    uVar5 = param_4;
    _UIGraphicsBeginImageContextWithOptions(param_3,1);
    uVar1 = local_38;
    uVar4 = _objc_msgSend(local_38,PTR_s_bounds_000360a8);
    _objc_msgSend(uVar4,param_4,uVar3,uVar5,uVar1,PTR_s_drawViewHierarchyInRect_afterScr_000360d8,0)
    ;
    _UIGraphicsGetImageFromCurrentImageContext();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar1 = local_48;
    local_48 = uVar3;
    _objc_release(uVar1);
    _UIGraphicsEndImageContext();
  }
  uVar1 = _objc_retain(local_48);
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_38,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== _logosLocalInit @ 000068dc =====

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



// ===== _logos_register_hook @ 00007474 =====

/* _logos_register_hook(objc_class*, objc_selector*, void (*)(), void (**)()) */

void _logos_register_hook
               (objc_class *param_1,objc_selector *param_2,_func_void *param_3,_func_void *param_4)

{
  _func_void *p_Var1;
  objc_selector *poVar2;
  objc_class *poVar3;
  void *pvVar4;
  objc_selector *poVar5;
  undefined8 uVar6;
  objc_class *local_40;
  uint local_38;
  uint local_34;
  _func_void *local_30;
  _func_void *local_28;
  objc_selector *local_20;
  objc_class *local_18;
  
  local_40 = param_1;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  do {
    if (local_40 == (objc_class *)0x0) {
      return;
    }
    pvVar4 = (void *)_class_copyMethodList(local_40,&local_34);
    for (local_38 = 0; local_38 < local_34; local_38 = local_38 + 1) {
      poVar5 = (objc_selector *)_method_getName(*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8))
      ;
      poVar3 = local_18;
      poVar2 = local_20;
      p_Var1 = local_28;
      if (poVar5 == local_20) {
        if (local_18 == local_40) {
          uVar6 = _method_getImplementation(*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8));
          *(undefined8 *)local_30 = uVar6;
          uVar6 = _method_setImplementation
                            (*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8),local_28);
          *(undefined8 *)local_30 = uVar6;
        }
        else {
          uVar6 = _method_getTypeEncoding(*(undefined8 *)((long)pvVar4 + (ulong)local_38 * 8));
          _class_addMethod(poVar3,poVar2,p_Var1,uVar6);
        }
        _free(pvVar4);
        return;
      }
    }
    _free(pvVar4);
    local_40 = (objc_class *)_class_getSuperclass(local_40);
  } while( true );
}



// ===== _logos_method$_ungrouped$GADAdSource$invalidated @ 000075d0 =====

/* _logos_method$_ungrouped$GADAdSource$invalidated(GADAdSource*, objc_selector*) */

undefined8
_logos_method__ungrouped_GADAdSource_invalidated(GADAdSource *param_1,objc_selector *param_2)

{
  return 1;
}



// ===== _logos_method$_ungrouped$GADBannerView$adUnitID @ 000075f0 =====

/* _logos_method$_ungrouped$GADBannerView$adUnitID(GADBannerView*, objc_selector*) */

undefined8
_logos_method__ungrouped_GADBannerView_adUnitID(GADBannerView *param_1,objc_selector *param_2)

{
  return 0;
}



// ===== _logos_method$_ungrouped$GADBannerView$setAdUnitID$ @ 0000760c =====

/* _logos_method$_ungrouped$GADBannerView$setAdUnitID$(GADBannerView*, objc_selector*, objc_object*)
    */

void _logos_method__ungrouped_GADBannerView_setAdUnitID_
               (GADBannerView *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_50;
  undefined8 local_28;
  objc_selector *local_20;
  GADBannerView *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_GADBannerView_setAdUnitID_ == (code *)0x0) {
    local_50 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_GADBannerView,
                                  PTR_s_setAdUnitID__000360f0);
  }
  else {
    local_50 = _logos_orig__ungrouped_GADBannerView_setAdUnitID_;
  }
  (*local_50)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$GADSDKCoreContext$adDictionaryFromSignals$completionHandler$ @ 000076f0 =====

/* _logos_method$_ungrouped$GADSDKCoreContext$adDictionaryFromSignals$completionHandler$(GADSDKCoreContext*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_GADSDKCoreContext_adDictionaryFromSignals_completionHandler_
               (GADSDKCoreContext *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  GADSDKCoreContext *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_GADSDKCoreContext_adDictionaryFromSignals_completionHandler_ ==
      (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_GADSDKCoreContext,
                                  PTR_s_adDictionaryFromSignals_completi_000360f8);
  }
  else {
    local_60 = _logos_orig__ungrouped_GADSDKCoreContext_adDictionaryFromSignals_completionHandler_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALMediationServiceAdDelegateProxy$didLoadAd$withExtraInfo$ @ 00007810 =====

/* _logos_method$_ungrouped$ALMediationServiceAdDelegateProxy$didLoadAd$withExtraInfo$(ALMediationServiceAdDelegateProxy*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_
               (ALMediationServiceAdDelegateProxy *param_1,objc_selector *param_2,
               objc_object *param_3,objc_object *param_4)

{
  code *local_58;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALMediationServiceAdDelegateProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  if (_logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_ ==
      (code *)0x0) {
    local_58 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALMediationServiceAdDelegateProxy,
                                  PTR_s_didLoadAd_withExtraInfo__00036100);
  }
  else {
    local_58 = _logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_withExtraInfo_;
  }
  (*local_58)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALMediationServiceAdDelegateProxy$didLoadAd$ @ 0000791c =====

/* _logos_method$_ungrouped$ALMediationServiceAdDelegateProxy$didLoadAd$(ALMediationServiceAdDelegateProxy*,
   objc_selector*, objc_object*) */

void _logos_method__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_
               (ALMediationServiceAdDelegateProxy *param_1,objc_selector *param_2,
               objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  ALMediationServiceAdDelegateProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALMediationServiceAdDelegateProxy,
                                  PTR_s_didLoadAd__00036108);
  }
  else {
    local_40 = _logos_orig__ungrouped_ALMediationServiceAdDelegateProxy_didLoadAd_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$GADFullScreenAdViewController$canPresentFromViewController$error$ @ 000079e8 =====

/* _logos_method$_ungrouped$GADFullScreenAdViewController$canPresentFromViewController$error$(GADFullScreenAdViewController*,
   objc_selector*, objc_object*, objc_object* __autoreleasing*) */

undefined8
_logos_method__ungrouped_GADFullScreenAdViewController_canPresentFromViewController_error_
          (GADFullScreenAdViewController *param_1,objc_selector *param_2,objc_object *param_3,
          objc_object **param_4)

{
  undefined8 local_28;
  objc_selector *local_20;
  GADFullScreenAdViewController *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  return 0;
}



// ===== _logos_method$_ungrouped$APDAdNetworkRegistry$setRules$ @ 00007a4c =====

/* _logos_method$_ungrouped$APDAdNetworkRegistry$setRules$(APDAdNetworkRegistry*, objc_selector*,
   objc_object*) */

void _logos_method__ungrouped_APDAdNetworkRegistry_setRules_
               (APDAdNetworkRegistry *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_50;
  undefined8 local_28;
  objc_selector *local_20;
  APDAdNetworkRegistry *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_APDAdNetworkRegistry_setRules_ == (code *)0x0) {
    local_50 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_APDAdNetworkRegistry,
                                  PTR_s_setRules__00036118);
  }
  else {
    local_50 = _logos_orig__ungrouped_APDAdNetworkRegistry_setRules_;
  }
  (*local_50)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$BUJSInjector$setRules$ @ 00007b30 =====

/* _logos_method$_ungrouped$BUJSInjector$setRules$(BUJSInjector*, objc_selector*, objc_object*) */

void _logos_method__ungrouped_BUJSInjector_setRules_
               (BUJSInjector *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_50;
  undefined8 local_28;
  objc_selector *local_20;
  BUJSInjector *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_BUJSInjector_setRules_ == (code *)0x0) {
    local_50 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_BUJSInjector,PTR_s_setRules__00036118
                                 );
  }
  else {
    local_50 = _logos_orig__ungrouped_BUJSInjector_setRules_;
  }
  (*local_50)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$YMANativeAdLoadingController$nativeAdLoaderItem$didLoadAd$ @ 00007c14 =====

/* _logos_method$_ungrouped$YMANativeAdLoadingController$nativeAdLoaderItem$didLoadAd$(YMANativeAdLoadingController*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_YMANativeAdLoadingController_nativeAdLoaderItem_didLoadAd_
               (YMANativeAdLoadingController *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  YMANativeAdLoadingController *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_YMANativeAdLoadingController_nativeAdLoaderItem_didLoadAd_ ==
      (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_YMANativeAdLoadingController,
                                  PTR_s_nativeAdLoaderItem_didLoadAd__00036120);
  }
  else {
    local_60 = _logos_orig__ungrouped_YMANativeAdLoadingController_nativeAdLoaderItem_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$AmazonAdView$adViewDidLoadAd @ 00007d34 =====

/* _logos_method$_ungrouped$AmazonAdView$adViewDidLoadAd(AmazonAdView*, objc_selector*) */

void _logos_method__ungrouped_AmazonAdView_adViewDidLoadAd
               (AmazonAdView *param_1,objc_selector *param_2)

{
  undefined8 local_28;
  
  if (_logos_orig__ungrouped_AmazonAdView_adViewDidLoadAd == (code *)0x0) {
    local_28 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_AmazonAdView,
                                  PTR_s_adViewDidLoadAd_00036128);
  }
  else {
    local_28 = _logos_orig__ungrouped_AmazonAdView_adViewDidLoadAd;
  }
  (*local_28)(param_1,param_2);
  return;
}



// ===== _logos_method$_ungrouped$AmazonAdInterstitial$controllerDidLoadAd @ 00007da8 =====

/* _logos_method$_ungrouped$AmazonAdInterstitial$controllerDidLoadAd(AmazonAdInterstitial*,
   objc_selector*) */

void _logos_method__ungrouped_AmazonAdInterstitial_controllerDidLoadAd
               (AmazonAdInterstitial *param_1,objc_selector *param_2)

{
  undefined8 local_28;
  
  if (_logos_orig__ungrouped_AmazonAdInterstitial_controllerDidLoadAd == (code *)0x0) {
    local_28 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_AmazonAdInterstitial,
                                  PTR_s_controllerDidLoadAd_00036130);
  }
  else {
    local_28 = _logos_orig__ungrouped_AmazonAdInterstitial_controllerDidLoadAd;
  }
  (*local_28)(param_1,param_2);
  return;
}



// ===== _logos_method$_ungrouped$AmazonAdModelessInterstitial$controllerDidLoadAd @ 00007e1c =====

/* _logos_method$_ungrouped$AmazonAdModelessInterstitial$controllerDidLoadAd(AmazonAdModelessInterstitial*,
   objc_selector*) */

void _logos_method__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd
               (AmazonAdModelessInterstitial *param_1,objc_selector *param_2)

{
  undefined8 local_28;
  
  if (_logos_orig__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd == (code *)0x0) {
    local_28 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_AmazonAdModelessInterstitial,
                                  PTR_s_controllerDidLoadAd_00036130);
  }
  else {
    local_28 = _logos_orig__ungrouped_AmazonAdModelessInterstitial_controllerDidLoadAd;
  }
  (*local_28)(param_1,param_2);
  return;
}



// ===== _logos_method$_ungrouped$ALIncentivizedInterstitialAd$adService$didLoadAd$ @ 00007e90 =====

/* _logos_method$_ungrouped$ALIncentivizedInterstitialAd$adService$didLoadAd$(ALIncentivizedInterstitialAd*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALIncentivizedInterstitialAd_adService_didLoadAd_
               (ALIncentivizedInterstitialAd *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALIncentivizedInterstitialAd *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALIncentivizedInterstitialAd_adService_didLoadAd_ == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALIncentivizedInterstitialAd,
                                  PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = _logos_orig__ungrouped_ALIncentivizedInterstitialAd_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALIncentivizedInterstitialAd$adService$didFailToLoadAdWithError$ @ 00007fb0 =====

/* _logos_method$_ungrouped$ALIncentivizedInterstitialAd$adService$didFailToLoadAdWithError$(ALIncentivizedInterstitialAd*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALIncentivizedInterstitialAd_adService_didFailToLoadAdWithError_
               (ALIncentivizedInterstitialAd *param_1,objc_selector *param_2,objc_object *param_3,
               int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALIncentivizedInterstitialAd *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALIncentivizedInterstitialAd_adService_didFailToLoadAdWithError_ ==
      (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALIncentivizedInterstitialAd,
                                  PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALIncentivizedInterstitialAd_adService_didFailToLoadAdWithError_;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAdView$adService$didLoadAd$ @ 0000808c =====

/* _logos_method$_ungrouped$ALAdView$adService$didLoadAd$(ALAdView*, objc_selector*, objc_object*,
   objc_object*) */

void _logos_method__ungrouped_ALAdView_adService_didLoadAd_
               (ALAdView *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAdView *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALAdView_adService_didLoadAd_ == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAdView,
                                  PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = _logos_orig__ungrouped_ALAdView_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAdView$adService$didFailToLoadAdWithError$ @ 000081ac =====

/* _logos_method$_ungrouped$ALAdView$adService$didFailToLoadAdWithError$(ALAdView*, objc_selector*,
   objc_object*, int) */

void _logos_method__ungrouped_ALAdView_adService_didFailToLoadAdWithError_
               (ALAdView *param_1,objc_selector *param_2,objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAdView *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAdView_adService_didFailToLoadAdWithError_ == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAdView,
                                  PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = _logos_orig__ungrouped_ALAdView_adService_didFailToLoadAdWithError_;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALInterstitialAdLoadDelegateProxy$adService$didLoadAd$ @ 00008288 =====

/* _logos_method$_ungrouped$ALInterstitialAdLoadDelegateProxy$adService$didLoadAd$(ALInterstitialAdLoadDelegateProxy*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didLoadAd_
               (ALInterstitialAdLoadDelegateProxy *param_1,objc_selector *param_2,
               objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALInterstitialAdLoadDelegateProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didLoadAd_ == (code *)0x0)
  {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALInterstitialAdLoadDelegateProxy,
                                  PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = _logos_orig__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALInterstitialAdLoadDelegateProxy$adService$didFailToLoadAdWithError$ @ 000083a8 =====

/* _logos_method$_ungrouped$ALInterstitialAdLoadDelegateProxy$adService$didFailToLoadAdWithError$(ALInterstitialAdLoadDelegateProxy*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didFailToLoadAdWithError_
               (ALInterstitialAdLoadDelegateProxy *param_1,objc_selector *param_2,
               objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALInterstitialAdLoadDelegateProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALInterstitialAdLoadDelegateProxy,
                                  PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALInterstitialAdLoadDelegateProxy_adService_didFailToLoadAdWithError_;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALTaskRenderNativeAd$adService$didLoadAd$ @ 00008484 =====

/* _logos_method$_ungrouped$ALTaskRenderNativeAd$adService$didLoadAd$(ALTaskRenderNativeAd*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALTaskRenderNativeAd_adService_didLoadAd_
               (ALTaskRenderNativeAd *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALTaskRenderNativeAd *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALTaskRenderNativeAd_adService_didLoadAd_ == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALTaskRenderNativeAd,
                                  PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = _logos_orig__ungrouped_ALTaskRenderNativeAd_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALTaskRenderNativeAd$adService$didFailToLoadAdWithError$ @ 000085a4 =====

/* _logos_method$_ungrouped$ALTaskRenderNativeAd$adService$didFailToLoadAdWithError$(ALTaskRenderNativeAd*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALTaskRenderNativeAd_adService_didFailToLoadAdWithError_
               (ALTaskRenderNativeAd *param_1,objc_selector *param_2,objc_object *param_3,
               int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALTaskRenderNativeAd *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALTaskRenderNativeAd_adService_didFailToLoadAdWithError_ == (code *)0x0
     ) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALTaskRenderNativeAd,
                                  PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = _logos_orig__ungrouped_ALTaskRenderNativeAd_adService_didFailToLoadAdWithError_;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$MAFullscreenAdDelegateWrapper$didLoadAd$ @ 00008680 =====

/* _logos_method$_ungrouped$MAFullscreenAdDelegateWrapper$didLoadAd$(MAFullscreenAdDelegateWrapper*,
   objc_selector*, objc_object*) */

void _logos_method__ungrouped_MAFullscreenAdDelegateWrapper_didLoadAd_
               (MAFullscreenAdDelegateWrapper *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  MAFullscreenAdDelegateWrapper *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_MAFullscreenAdDelegateWrapper_didLoadAd_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_MAFullscreenAdDelegateWrapper,
                                  PTR_s_didLoadAd__00036108);
  }
  else {
    local_40 = _logos_orig__ungrouped_MAFullscreenAdDelegateWrapper_didLoadAd_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALTaskProcessNextWaterfallAd$didLoadAd$ @ 0000874c =====

/* _logos_method$_ungrouped$ALTaskProcessNextWaterfallAd$didLoadAd$(ALTaskProcessNextWaterfallAd*,
   objc_selector*, objc_object*) */

void _logos_method__ungrouped_ALTaskProcessNextWaterfallAd_didLoadAd_
               (ALTaskProcessNextWaterfallAd *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  ALTaskProcessNextWaterfallAd *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALTaskProcessNextWaterfallAd_didLoadAd_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALTaskProcessNextWaterfallAd,
                                  PTR_s_didLoadAd__00036108);
  }
  else {
    local_40 = _logos_orig__ungrouped_ALTaskProcessNextWaterfallAd_didLoadAd_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$MAAdViewDelegateWrapper$didLoadAd$ @ 00008818 =====

/* _logos_method$_ungrouped$MAAdViewDelegateWrapper$didLoadAd$(MAAdViewDelegateWrapper*,
   objc_selector*, objc_object*) */

void _logos_method__ungrouped_MAAdViewDelegateWrapper_didLoadAd_
               (MAAdViewDelegateWrapper *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  MAAdViewDelegateWrapper *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_MAAdViewDelegateWrapper_didLoadAd_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_MAAdViewDelegateWrapper,
                                  PTR_s_didLoadAd__00036108);
  }
  else {
    local_40 = _logos_orig__ungrouped_MAAdViewDelegateWrapper_didLoadAd_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$MAAdViewAdLoadDelegate$didLoadAd$ @ 000088e4 =====

/* _logos_method$_ungrouped$MAAdViewAdLoadDelegate$didLoadAd$(MAAdViewAdLoadDelegate*,
   objc_selector*, objc_object*) */

void _logos_method__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_
               (MAAdViewAdLoadDelegate *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  MAAdViewAdLoadDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_MAAdViewAdLoadDelegate,
                                  PTR_s_didLoadAd__00036108);
  }
  else {
    local_40 = _logos_orig__ungrouped_MAAdViewAdLoadDelegate_didLoadAd_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterAdViewDelegate$adService$didLoadAd$ @ 000089b0 =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterAdViewDelegate$adService$didLoadAd$(ALAppLovinMediationAdapterAdViewDelegate*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didLoadAd_
               (ALAppLovinMediationAdapterAdViewDelegate *param_1,objc_selector *param_2,
               objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterAdViewDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didLoadAd_ ==
      (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterAdViewDelegate
                                  ,PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = _logos_orig__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterAdViewDelegate$adService$didFailToLoadAdWithError$ @ 00008ad0 =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterAdViewDelegate$adService$didFailToLoadAdWithError$(ALAppLovinMediationAdapterAdViewDelegate*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didFailToLoadAdWithError_
               (ALAppLovinMediationAdapterAdViewDelegate *param_1,objc_selector *param_2,
               objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterAdViewDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterAdViewDelegate
                                  ,PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterAdViewDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterInterstitialDelegate$adService$didLoadAd$ @ 00008bac =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterInterstitialDelegate$adService$didLoadAd$(ALAppLovinMediationAdapterInterstitialDelegate*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didLoadAd_
               (ALAppLovinMediationAdapterInterstitialDelegate *param_1,objc_selector *param_2,
               objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterInterstitialDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didLoadAd_ ==
      (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate
                                  ,PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterInterstitialDelegate$adService$didFailToLoadAdWithError$ @ 00008ccc =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterInterstitialDelegate$adService$didFailToLoadAdWithError$(ALAppLovinMediationAdapterInterstitialDelegate*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didFailToLoadAdWithError_
               (ALAppLovinMediationAdapterInterstitialDelegate *param_1,objc_selector *param_2,
               objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterInterstitialDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate
                                  ,PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterInterstitialDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedDelegate$adService$didLoadAd$ @ 00008da8 =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedDelegate$adService$didLoadAd$(ALAppLovinMediationAdapterRewardedDelegate*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didLoadAd_
               (ALAppLovinMediationAdapterRewardedDelegate *param_1,objc_selector *param_2,
               objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterRewardedDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didLoadAd_ ==
      (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedDelegate
                                  ,PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedDelegate$adService$didFailToLoadAdWithError$ @ 00008ec8 =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedDelegate$adService$didFailToLoadAdWithError$(ALAppLovinMediationAdapterRewardedDelegate*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didFailToLoadAdWithError_
               (ALAppLovinMediationAdapterRewardedDelegate *param_1,objc_selector *param_2,
               objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterRewardedDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedDelegate
                                  ,PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didLoadAd$ @ 00008fa4 =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didLoadAd$(ALAppLovinMediationAdapterRewardedInterstitialDelegate*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
               (ALAppLovinMediationAdapterRewardedInterstitialDelegate *param_1,
               objc_selector *param_2,objc_object *param_3,objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterRewardedInterstitialDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
      == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate
                                  ,PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didLoadAd_
    ;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didFailToLoadAdWithError$ @ 000090c4 =====

/* _logos_method$_ungrouped$ALAppLovinMediationAdapterRewardedInterstitialDelegate$adService$didFailToLoadAdWithError$(ALAppLovinMediationAdapterRewardedInterstitialDelegate*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
               (ALAppLovinMediationAdapterRewardedInterstitialDelegate *param_1,
               objc_selector *param_2,objc_object *param_3,int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAppLovinMediationAdapterRewardedInterstitialDelegate *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate
                                  ,PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = 
    _logos_orig__ungrouped_ALAppLovinMediationAdapterRewardedInterstitialDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeMediationDelegate$didLoadAd$ @ 000091a0 =====

/* _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeMediationDelegate$didLoadAd$(objc_class*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeMediationDelegate_didLoadAd_
               (objc_class *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4
               )

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  objc_class *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeMediationDelegate_didLoadAd_ ==
      (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_supermetaclass__ungrouped_ALDelegateCallbackInvoker,
                                  PTR_s_invokeMediationDelegate_didLoadA_00036148);
  }
  else {
    local_60 = 
    _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeMediationDelegate_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didLoadAd$ @ 000092c0 =====

/* _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didLoadAd$(objc_class*,
   objc_selector*, objc_object*, objc_object*, objc_object*) */

void _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_
               (objc_class *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4
               ,objc_object *param_5)

{
  code *local_68;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  objc_class *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  if (_logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_
      == (code *)0x0) {
    local_68 = (code *)_class_getMethodImplementation
                                 (_logos_supermetaclass__ungrouped_ALDelegateCallbackInvoker,
                                  PTR_s_invokeAdLoadDelegate_adService_d_00036150);
  }
  else {
    local_68 = 
    _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didLoadAd_;
  }
  (*local_68)(local_18,local_20,local_28,local_30,local_38);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didFailToLoadAdWithError$ @ 00009400 =====

/* _logos_meta_method$_ungrouped$ALDelegateCallbackInvoker$invokeAdLoadDelegate$adService$didFailToLoadAdWithError$(objc_class*,
   objc_selector*, objc_object*, objc_object*, int) */

void _logos_meta_method__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
               (objc_class *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4
               ,int param_5)

{
  code *local_68;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  objc_class *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  if (_logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
      == (code *)0x0) {
    local_68 = (code *)_class_getMethodImplementation
                                 (_logos_supermetaclass__ungrouped_ALDelegateCallbackInvoker,
                                  PTR_s_invokeAdLoadDelegate_adService_d_00036158);
  }
  else {
    local_68 = 
    _logos_meta_orig__ungrouped_ALDelegateCallbackInvoker_invokeAdLoadDelegate_adService_didFailToLoadAdWithError_
    ;
  }
  (*local_68)(local_18,local_20,local_28,local_30,param_5);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALTaskProcessAdResponse$adService$didLoadAd$ @ 0000951c =====

/* _logos_method$_ungrouped$ALTaskProcessAdResponse$adService$didLoadAd$(ALTaskProcessAdResponse*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALTaskProcessAdResponse_adService_didLoadAd_
               (ALTaskProcessAdResponse *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALTaskProcessAdResponse *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_ALTaskProcessAdResponse_adService_didLoadAd_ == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALTaskProcessAdResponse,
                                  PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_60 = _logos_orig__ungrouped_ALTaskProcessAdResponse_adService_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALTaskProcessAdResponse$adService$didFailToLoadAdWithError$ @ 0000963c =====

/* _logos_method$_ungrouped$ALTaskProcessAdResponse$adService$didFailToLoadAdWithError$(ALTaskProcessAdResponse*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALTaskProcessAdResponse_adService_didFailToLoadAdWithError_
               (ALTaskProcessAdResponse *param_1,objc_selector *param_2,objc_object *param_3,
               int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALTaskProcessAdResponse *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALTaskProcessAdResponse_adService_didFailToLoadAdWithError_ ==
      (code *)0x0) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALTaskProcessAdResponse,
                                  PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = _logos_orig__ungrouped_ALTaskProcessAdResponse_adService_didFailToLoadAdWithError_;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$YMAAdView$bannerManager$didLoadAd$viewForSnapshot$ @ 00009718 =====

/* _logos_method$_ungrouped$YMAAdView$bannerManager$didLoadAd$viewForSnapshot$(YMAAdView*,
   objc_selector*, objc_object*, objc_object*, objc_object*) */

void _logos_method__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_
               (YMAAdView *param_1,objc_selector *param_2,objc_object *param_3,objc_object *param_4,
               objc_object *param_5)

{
  code *local_70;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  YMAAdView *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_ == (code *)0x0) {
    local_70 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_YMAAdView,
                                  PTR_s_bannerManager_didLoadAd_viewForS_00036160);
  }
  else {
    local_70 = _logos_orig__ungrouped_YMAAdView_bannerManager_didLoadAd_viewForSnapshot_;
  }
  (*local_70)(local_18,local_20,local_28,local_30,local_38);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$YMABannerManager$bannerAdapter$didLoadAd$ @ 0000986c =====

/* _logos_method$_ungrouped$YMABannerManager$bannerAdapter$didLoadAd$(YMABannerManager*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_YMABannerManager_bannerAdapter_didLoadAd_
               (YMABannerManager *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  YMABannerManager *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_YMABannerManager_bannerAdapter_didLoadAd_ == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_YMABannerManager,
                                  PTR_s_bannerAdapter_didLoadAd__00036168);
  }
  else {
    local_60 = _logos_orig__ungrouped_YMABannerManager_bannerAdapter_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$YMANativeAdLoader$loadingController$didLoadAd$ @ 0000998c =====

/* _logos_method$_ungrouped$YMANativeAdLoader$loadingController$didLoadAd$(YMANativeAdLoader*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_YMANativeAdLoader_loadingController_didLoadAd_
               (YMANativeAdLoader *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_60;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  YMANativeAdLoader *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  _objc_storeStrong(&local_28,0);
  if (_logos_orig__ungrouped_YMANativeAdLoader_loadingController_didLoadAd_ == (code *)0x0) {
    local_60 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_YMANativeAdLoader,
                                  PTR_s_loadingController_didLoadAd__00036170);
  }
  else {
    local_60 = _logos_orig__ungrouped_YMANativeAdLoader_loadingController_didLoadAd_;
  }
  (*local_60)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAdServiceLoadProxy$adService$didLoadAd$ @ 00009aac =====

/* _logos_method$_ungrouped$ALAdServiceLoadProxy$adService$didLoadAd$(ALAdServiceLoadProxy*,
   objc_selector*, objc_object*, objc_object*) */

void _logos_method__ungrouped_ALAdServiceLoadProxy_adService_didLoadAd_
               (ALAdServiceLoadProxy *param_1,objc_selector *param_2,objc_object *param_3,
               objc_object *param_4)

{
  code *local_58;
  undefined8 local_30;
  undefined8 local_28;
  objc_selector *local_20;
  ALAdServiceLoadProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  if (_logos_orig__ungrouped_ALAdServiceLoadProxy_adService_didLoadAd_ == (code *)0x0) {
    local_58 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAdServiceLoadProxy,
                                  PTR_s_adService_didLoadAd__00036138);
  }
  else {
    local_58 = _logos_orig__ungrouped_ALAdServiceLoadProxy_adService_didLoadAd_;
  }
  (*local_58)(local_18,local_20,local_28,local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALAdServiceLoadProxy$adService$didFailToLoadAdWithError$ @ 00009bb8 =====

/* _logos_method$_ungrouped$ALAdServiceLoadProxy$adService$didFailToLoadAdWithError$(ALAdServiceLoadProxy*,
   objc_selector*, objc_object*, int) */

void _logos_method__ungrouped_ALAdServiceLoadProxy_adService_didFailToLoadAdWithError_
               (ALAdServiceLoadProxy *param_1,objc_selector *param_2,objc_object *param_3,
               int param_4)

{
  code *local_48;
  undefined8 local_28;
  objc_selector *local_20;
  ALAdServiceLoadProxy *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALAdServiceLoadProxy_adService_didFailToLoadAdWithError_ == (code *)0x0
     ) {
    local_48 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALAdServiceLoadProxy,
                                  PTR_s_adService_didFailToLoadAdWithErr_00036140);
  }
  else {
    local_48 = _logos_orig__ungrouped_ALAdServiceLoadProxy_adService_didFailToLoadAdWithError_;
  }
  (*local_48)(local_18,local_20,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALSdk$setAdService$ @ 00009c94 =====

/* _logos_method$_ungrouped$ALSdk$setAdService$(ALSdk*, objc_selector*, objc_object*) */

void _logos_method__ungrouped_ALSdk_setAdService_
               (ALSdk *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  ALSdk *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALSdk_setAdService_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALSdk,PTR_s_setAdService__00036178);
  }
  else {
    local_40 = _logos_orig__ungrouped_ALSdk_setAdService_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALSdk$setNativeAdService$ @ 00009d60 =====

/* _logos_method$_ungrouped$ALSdk$setNativeAdService$(ALSdk*, objc_selector*, objc_object*) */

void _logos_method__ungrouped_ALSdk_setNativeAdService_
               (ALSdk *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  ALSdk *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_ALSdk_setNativeAdService_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_ALSdk,
                                  PTR_s_setNativeAdService__00036180);
  }
  else {
    local_40 = _logos_orig__ungrouped_ALSdk_setNativeAdService_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$MTRGMediaSection$addAdService$ @ 00009e2c =====

/* _logos_method$_ungrouped$MTRGMediaSection$addAdService$(MTRGMediaSection*, objc_selector*,
   objc_object*) */

void _logos_method__ungrouped_MTRGMediaSection_addAdService_
               (MTRGMediaSection *param_1,objc_selector *param_2,objc_object *param_3)

{
  code *local_40;
  undefined8 local_28;
  objc_selector *local_20;
  MTRGMediaSection *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if (_logos_orig__ungrouped_MTRGMediaSection_addAdService_ == (code *)0x0) {
    local_40 = (code *)_class_getMethodImplementation
                                 (_logos_superclass__ungrouped_MTRGMediaSection,
                                  PTR_s_addAdService__00036188);
  }
  else {
    local_40 = _logos_orig__ungrouped_MTRGMediaSection_addAdService_;
  }
  (*local_40)(local_18,local_20,local_28);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== _logos_method$_ungrouped$ALCSubscription$isActive @ 00009ef8 =====

/* _logos_method$_ungrouped$ALCSubscription$isActive(ALCSubscription*, objc_selector*) */

undefined8
_logos_method__ungrouped_ALCSubscription_isActive(ALCSubscription *param_1,objc_selector *param_2)

{
  return 1;
}



// ===== _logos_method$_ungrouped$ALCSubscription$isEqual$ @ 00009f18 =====

/* _logos_method$_ungrouped$ALCSubscription$isEqual$(ALCSubscription*, objc_selector*, objc_object*)
    */

undefined8
_logos_method__ungrouped_ALCSubscription_isEqual_
          (ALCSubscription *param_1,objc_selector *param_2,objc_object *param_3)

{
  undefined8 local_28;
  objc_selector *local_20;
  ALCSubscription *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  return 1;
}



// ===== _logos_method$_ungrouped$ISBaseManager$isPremium$ @ 00009f70 =====

/* _logos_method$_ungrouped$ISBaseManager$isPremium$(ISBaseManager*, objc_selector*, objc_object*)
    */

undefined8
_logos_method__ungrouped_ISBaseManager_isPremium_
          (ISBaseManager *param_1,objc_selector *param_2,objc_object *param_3)

{
  undefined8 local_28;
  objc_selector *local_20;
  ISBaseManager *local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(&local_28,0);
  return 1;
}



// ===== _logos_method$_ungrouped$ISBaseManager$isPremiumAvailable @ 00009fc8 =====

/* _logos_method$_ungrouped$ISBaseManager$isPremiumAvailable(ISBaseManager*, objc_selector*) */

undefined8
_logos_method__ungrouped_ISBaseManager_isPremiumAvailable
          (ISBaseManager *param_1,objc_selector *param_2)

{
  return 1;
}



// ===== init: @ 00009fe8 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertViewResponder::init_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setAlertview_(local_18,(SEL)PTR_s_setAlertview__000361b0,local_28);
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== setTitletitle: @ 0000a07c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewResponder::setTitletitle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  alertview(local_18,(SEL)PTR_s_alertview_000361b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_labelTitle_000361c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_setText__000361c8,uVar1);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setSubTitle: @ 0000a134 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewResponder::setSubTitle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  alertview(local_18,(SEL)PTR_s_alertview_000361b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_viewText_000361d0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_setText__000361c8,uVar1);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== close @ 0000a1ec =====

/* Function Stack Size: 0x10 bytes */

int SCLAlertViewResponder::close(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  alertview((ulong)(uint)param_1,(SEL)PTR_s_alertview_000361b8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_hideView_000361d8);
  iVar1 = _objc_release(uVar2);
  return iVar1;
}



// ===== alertview @ 0000a244 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewResponder::alertview(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,8,1);
  return IVar1;
}



// ===== setAlertview: @ 0000a26c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewResponder::setAlertview_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_atomic(param_1,param_2,param_3,8);
  return;
}



// ===== .cxx_destruct @ 0000a2a4 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewResponder::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 8,0);
  return;
}



// ===== initWithFrame: @ 0000a2d8 =====

/* Function Stack Size: 0x30 bytes */

ID SCLTimerDisplay::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_50;
  undefined *local_48;
  SEL local_40;
  long local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  local_38 = 0;
  local_48 = PTR_SCLTimerDisplay_00036d40;
  local_50 = param_1;
  local_40 = param_2;
  local_38 = _objc_msgSendSuper2(local_30,local_28,local_20,local_18,&local_50,
                                 PTR_s_initWithFrame__000361e0);
  _objc_storeStrong(&local_38,local_38);
  if (local_38 != 0) {
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_38,PTR_s_setBackgroundColor__000361f0,uVar1);
    _objc_release(uVar1);
    *(undefined8 *)(local_38 + currentAngle) = 0;
  }
  IVar2 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  return IVar2;
}



// ===== initWithOrigin:radius: @ 0000a40c =====

/* Function Stack Size: 0x28 bytes */

ID SCLTimerDisplay::initWithOrigin_radius_(ID param_1,SEL param_2,CGPoint param_3,double param_4)

{
  ID IVar1;
  undefined8 local_28;
  double local_20;
  double dStack_18;
  
  dStack_18 = param_3.field1_0x8;
  local_20 = param_3.field0_0x0;
  local_28 = 0;
  local_28 = _objc_msgSend(local_20,dStack_18,param_4,0x4014000000000000,param_1,
                           PTR_s_initWithOrigin_radius_lineWidth__000361f8);
  IVar1 = _objc_retain();
  _objc_storeStrong(&local_28,0);
  return IVar1;
}



// ===== initWithOrigin:radius:lineWidth: @ 0000a49c =====

/* Function Stack Size: 0x30 bytes */

ID __thiscall
SCLTimerDisplay::initWithOrigin_radius_lineWidth_
          (SCLTimerDisplay *this,ID param_1,SEL param_2,CGPoint param_3,double param_4,
          double param_5)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  SCLTimerDisplay *local_70;
  undefined *local_68;
  undefined8 local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  ID local_30;
  SCLTimerDisplay *local_28;
  double local_20;
  double local_18;
  
  dVar4 = param_3.field1_0x8;
  local_20 = param_3.field0_0x0;
  dVar5 = param_4 * 2.0;
  dVar6 = param_4 * 2.0;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_1;
  local_28 = this;
  local_18 = dVar4;
  local_60 = _CGRectMake(local_20);
  local_28 = (SCLTimerDisplay *)0x0;
  local_68 = PTR_SCLTimerDisplay_00036d40;
  local_70 = this;
  local_58 = dVar4;
  local_50 = dVar5;
  local_48 = dVar6;
  local_28 = (SCLTimerDisplay *)
             _objc_msgSendSuper2(local_60,dVar4,dVar5,dVar6,&local_70,PTR_s_initWithFrame__000361e0)
  ;
  _objc_storeStrong(&local_28,local_28);
  if (local_28 != (SCLTimerDisplay *)0x0) {
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_setBackgroundColor__000361f0,uVar1);
    _objc_release(uVar1);
    *(undefined8 *)(local_28 + currentAngle) = 0xc056800000000000;
    *(double *)(local_28 + radius) = local_38 - local_40 / 2.0;
    *(double *)(local_28 + lineWidth) = local_40;
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_setColor__00036208,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(local_28,PTR_s_setUserInteractionEnabled__00036210,0);
    uVar1 = _objc_alloc(PTR__OBJC_CLASS___UILabel_00036c68);
    uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
    uVar3 = *(undefined8 *)(local_28 + _countLabel);
    *(undefined8 *)(local_28 + _countLabel) = uVar1;
    _objc_release(uVar3);
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setTextColor__00036220,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setBackgroundColor__000361f0,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(0x4028000000000000,PTR__OBJC_CLASS___UIFont_00036c70,
                  PTR_s_fontWithName_size__00036228,&cf_HelveticaNeue_Bold);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setFont__00036230,uVar1);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setTextAlignment__00036238,1);
    _objc_msgSend(*(undefined8 *)(local_28 + _countLabel),PTR_s_setAutoresizingMask__00036240,0x17);
    _objc_msgSend(local_28,PTR_s_addSubview__00036248,*(undefined8 *)(local_28 + _countLabel));
  }
  IVar2 = _objc_retain(local_28);
  _objc_storeStrong(&local_28,0);
  return IVar2;
}



// ===== _CGRectMake @ 0000a8a0 =====

undefined1  [16] _CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== updateFrame: @ 0000a8ec =====

/* Function Stack Size: 0x20 bytes */

void SCLTimerDisplay::updateFrame_(ID param_1,SEL param_2,CGSize param_3)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = *(double *)(param_1 + (long)radius) + *(double *)(param_1 + (long)lineWidth) / 2.0;
  dVar2 = (param_3.field1_0x8 - dVar1 * 2.0) / 2.0;
  dVar6 = dVar1 * 2.0;
  dVar7 = dVar1 * 2.0;
  uVar3 = _CGRectMake((param_3.field0_0x0 - dVar1 * 2.0) - 5.0);
  _objc_msgSend(uVar3,dVar2,dVar6,dVar7,param_1,PTR_s_setFrame__00036250);
  dVar2 = dVar1 * 2.0;
  dVar1 = dVar1 * 2.0;
  uVar5 = 0;
  uVar4 = _CGRectMake();
  countLabel(param_1,(SEL)PTR_s_countLabel_00036258);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar4,uVar5,dVar2,dVar1,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  return;
}



// ===== drawRect: @ 0000aa78 =====

/* Function Stack Size: 0x30 bytes */

void SCLTimerDisplay::drawRect_(ID param_1,SEL param_2,CGRect param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  double dVar3;
  undefined8 local_48;
  SEL local_40;
  ID local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  puVar1 = PTR__OBJC_CLASS___UIBezierPath_00036c78;
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  dVar3 = *(double *)(param_1 + (long)radius) + *(double *)(param_1 + (long)lineWidth) / 2.0;
  local_40 = param_2;
  local_38 = param_1;
  uVar2 = _CGPointMake(*(double *)(param_1 + (long)radius) +
                       *(double *)(param_1 + (long)lineWidth) / 2.0);
  _objc_msgSend(uVar2,dVar3,*(undefined8 *)(local_38 + (long)radius),0xbff921fb54442d18,
                (*(double *)(local_38 + (long)currentAngle) * 3.141592653589793) / 180.0,puVar1,
                PTR_s_bezierPathWithArcCenter_radius_s_00036260,1);
  local_48 = _objc_retainAutoreleasedReturnValue();
  color(local_38,(SEL)PTR_s_color_00036268);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setStroke_00036270);
  _objc_release(uVar2);
  _objc_msgSend(*(undefined8 *)(local_38 + (long)lineWidth),local_48,PTR_s_setLineWidth__00036278);
  _objc_msgSend(local_48,PTR_s_stroke_00036280);
  _objc_msgSend(PTR__OBJC_CLASS___NSString_00036c80,PTR_s_stringWithFormat__00036288,&cf__d);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(local_38 + (long)_countLabel),PTR_s_setText__000361c8,uVar2);
  _objc_release(uVar2);
  _objc_storeStrong(&local_48,0);
  return;
}



// ===== _CGPointMake @ 0000acc4 =====

undefined1  [16] _CGPointMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== startTimerWithTimeLimit:completed: @ 0000acf0 =====

/* Function Stack Size: 0x1c bytes */

void SCLTimerDisplay::startTimerWithTimeLimit_completed_
               (ID param_1,SEL param_2,int param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_30;
  int local_24;
  SEL local_20;
  ID local_18;
  
  local_30 = 0;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_30,param_4,param_3,param_4,param_5);
  if ((*(byte *)(local_18 + (long)_reverse) & 1) != 0) {
    *(double *)(local_18 + (long)currentTime) = (double)(int)local_24;
  }
  *(double *)(local_18 + (long)timerLimit) = (double)(int)local_24;
  _objc_msgSend(0x3f847ae147ae147b,PTR__OBJC_CLASS___NSTimer_00036c88,
                PTR_s_scheduledTimerWithTimeInterval_t_00036298,local_18,
                PTR_s_updateTimerButton__00036290,0,1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = *(undefined8 *)(local_18 + (long)timer);
  *(undefined8 *)(local_18 + (long)timer) = uVar1;
  _objc_release(uVar2);
  uVar1 = _objc_retainBlock(local_30);
  uVar2 = *(undefined8 *)(local_18 + (long)completedBlock);
  *(undefined8 *)(local_18 + (long)completedBlock) = uVar1;
  _objc_release(uVar2);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_countLabel),PTR_s_setTextColor__00036220,
                *(undefined8 *)(local_18 + (long)_color));
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== cancelTimer @ 0000ae84 =====

/* Function Stack Size: 0x10 bytes */

void SCLTimerDisplay::cancelTimer(ID param_1,SEL param_2)

{
  _objc_msgSend(*(undefined8 *)(param_1 + (long)timer),PTR_s_invalidate_000362a0);
  return;
}



// ===== stopTimer @ 0000aecc =====

/* Function Stack Size: 0x10 bytes */

void SCLTimerDisplay::stopTimer(ID param_1,SEL param_2)

{
  _objc_msgSend(*(undefined8 *)(param_1 + (long)timer),PTR_s_invalidate_000362a0);
  if (*(long *)(param_1 + (long)completedBlock) != 0) {
    (**(code **)(*(long *)(param_1 + (long)completedBlock) + 0x10))
              (*(long *)(param_1 + (long)completedBlock));
  }
  return;
}



// ===== updateTimerButton: @ 0000af54 =====

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::updateTimerButton_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  if ((*(byte *)(local_18 + (long)_reverse) & 1) == 0) {
    *(double *)(local_18 + (long)currentTime) = *(double *)(local_18 + (long)currentTime) + 0.01;
    *(double *)(local_18 + (long)currentAngle) =
         (*(double *)(local_18 + (long)currentTime) / *(double *)(local_18 + (long)timerLimit)) *
         360.0 + -90.0;
    if (270.0 <= *(double *)(local_18 + (long)currentAngle)) {
      stopTimer(local_18,(SEL)PTR_s_stopTimer_000362a8);
    }
  }
  else {
    *(double *)(local_18 + (long)currentTime) = *(double *)(local_18 + (long)currentTime) - 0.01;
    *(double *)(local_18 + (long)currentAngle) =
         (*(double *)(local_18 + (long)currentTime) / *(double *)(local_18 + (long)timerLimit)) *
         360.0 + -90.0;
    if (*(double *)(local_18 + (long)currentTime) <= 0.0) {
      stopTimer(local_18,(SEL)PTR_s_stopTimer_000362a8);
    }
  }
  _objc_msgSend(local_18,PTR_s_setNeedsDisplay_000362b0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== currentAngle @ 0000b15c =====

/* Function Stack Size: 0x10 bytes */

double SCLTimerDisplay::currentAngle(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)currentAngle);
}



// ===== setCurrentAngle: @ 0000b18c =====

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::setCurrentAngle_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)currentAngle) = param_3;
  return;
}



// ===== buttonIndex @ 0000b1b8 =====

/* Function Stack Size: 0x10 bytes */

long_long SCLTimerDisplay::buttonIndex(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_buttonIndex);
}



// ===== setButtonIndex: @ 0000b1e0 =====

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::setButtonIndex_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_buttonIndex) = param_3;
  return;
}



// ===== color @ 0000b20c =====

/* Function Stack Size: 0x10 bytes */

ID SCLTimerDisplay::color(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_color);
}



// ===== setColor: @ 0000b238 =====

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::setColor_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_color,param_3);
  return;
}



// ===== reverse @ 0000b278 =====

/* Function Stack Size: 0x10 bytes */

bool SCLTimerDisplay::reverse(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_reverse) & 1;
}



// ===== setReverse: @ 0000b2ac =====

/* Function Stack Size: 0x14 bytes */

void SCLTimerDisplay::setReverse_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_reverse) = (byte)param_3 & 1;
  return;
}



// ===== countLabel @ 0000b2ec =====

/* Function Stack Size: 0x10 bytes */

ID SCLTimerDisplay::countLabel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_countLabel);
}



// ===== setCountLabel: @ 0000b318 =====

/* Function Stack Size: 0x18 bytes */

void SCLTimerDisplay::setCountLabel_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_countLabel,param_3);
  return;
}



// ===== .cxx_destruct @ 0000b358 =====

/* Function Stack Size: 0x10 bytes */

void SCLTimerDisplay::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)_countLabel,0);
  _objc_storeStrong(param_1 + (long)_color,0);
  _objc_storeStrong(param_1 + (long)completedBlock,0);
  _objc_storeStrong(param_1 + (long)timer,0);
  return;
}



// ===== initialize @ 0000b3f4 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::initialize(ID param_1,SEL param_2)

{
  return;
}



// ===== drawCheckmark @ 0000b408 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawCheckmark(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar3 = 0x402c19999999999a;
  local_38 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_38;
  uVar3 = 0x402bb851eb851eb8;
  uVar5 = _CGPointMake(0x405020a3d70a3d71);
  uVar4 = 0x4026e147ae147ae1;
  uVar6 = _CGPointMake(0x4051beb851eb851f);
  uVar2 = 0x4026851eb851eb85;
  uVar7 = _CGPointMake(0x4050b1eb851eb852);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar4 = 0x404a000000000000;
  uVar3 = _CGPointMake(0x403b75c28f5c28f6);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar3 = 0x4043c51eb851eb85;
  uVar4 = _CGPointMake(0x402f800000000000);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar6 = 0x4043c51eb851eb85;
  uVar4 = _CGPointMake();
  uVar3 = 0x4042770a3d70a3d7;
  uVar2 = _CGPointMake(0x402af5c28f5c28f6);
  uVar7 = 0x4042770a3d70a3d7;
  uVar5 = _CGPointMake(0x40228f5c28f5c28f);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x4048828f5c28f5c3;
  uVar5 = _CGPointMake(0x401b5c28f5c28f5c);
  uVar4 = 0x404511eb851eb852;
  uVar6 = _CGPointMake();
  uVar2 = 0x404735c28f5c28f6;
  uVar7 = _CGPointMake(0x40118f5c28f5c28f);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x405088f5c28f5c29;
  uVar4 = _CGPointMake(0x4036e8f5c28f5c29);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar6 = 0x4051000000000000;
  uVar4 = _CGPointMake(0x403b47ae147ae148);
  uVar3 = 0x4050dc28f5c28f5c;
  uVar2 = _CGPointMake(0x403823d70a3d70a4);
  uVar7 = 0x4051000000000000;
  uVar5 = _CGPointMake(0x4039b5c28f5c28f6);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar6 = 0x405088f5c28f5c29;
  uVar4 = _CGPointMake(0x403fa66666666666);
  uVar7 = 0x4051000000000000;
  uVar2 = _CGPointMake(0x403cdc28f5c28f5c);
  uVar3 = 0x4050d0a3d70a3d71;
  uVar5 = _CGPointMake(0x403e6e147ae147ae);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar7,uVar5,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x403759999999999a;
  uVar4 = _CGPointMake(0x4052451eb851eb85);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar7 = 0x402c19999999999a;
  uVar2 = _CGPointMake(0x4052500000000000);
  uVar3 = 0x4034c00000000000;
  uVar5 = _CGPointMake(0x4052e147ae147ae1);
  uVar4 = 0x4030a66666666666;
  uVar6 = _CGPointMake(0x4052eccccccccccd);
  _objc_msgSend(uVar2,uVar7,uVar5,uVar3,uVar6,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_38,PTR_s_closePath_000362d0);
  _objc_msgSend(0x4010000000000000,local_38,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setFill_000362e0);
  _objc_release(uVar1);
  _objc_msgSend(local_38,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== _CGPointMake @ 0000bacc =====

undefined1  [16] _CGPointMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== drawCross @ 0000baf8 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawCross(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x4051800000000000;
  local_28 = uVar1;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_28;
  uVar3 = 0x4024000000000000;
  uVar2 = _CGPointMake(0x4051800000000000);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_28;
  uVar3 = 0x4024000000000000;
  uVar2 = _CGPointMake(0x4024000000000000);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_28;
  uVar3 = 0x4051800000000000;
  uVar2 = _CGPointMake(0x4051800000000000);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_28,PTR_s_setLineCapStyle__000362f0,1);
  _objc_msgSend(local_28,PTR_s_setLineJoinStyle__000362f8,1);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setStroke_00036270);
  _objc_release(uVar1);
  _objc_msgSend(0x402c000000000000,local_28,PTR_s_setLineWidth__00036278);
  _objc_msgSend(local_28,PTR_s_stroke_00036280);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== drawNotice @ 0000bce8 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawNotice(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x4048451eb851eb85;
  local_38 = uVar1;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_38;
  uVar2 = 0x4043f33333333333;
  uVar3 = _CGPointMake(0x4052000000000000);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x40410147ae147ae1;
  uVar4 = _CGPointMake(0x40509851eb851eb8);
  uVar3 = 0x40426147ae147ae1;
  uVar5 = _CGPointMake(0x4052000000000000);
  uVar7 = 0x40410147ae147ae1;
  uVar6 = _CGPointMake(0x40515eb851eb851f);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar3,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4041fc28f5c28f5c;
  uVar4 = _CGPointMake(0x404ec3d70a3d70a4);
  uVar7 = 0x40410147ae147ae1;
  uVar5 = _CGPointMake(0x4050347ae147ae14);
  uVar3 = 0x4041666666666666;
  uVar6 = _CGPointMake(0x404f5851eb851eb8);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4041e3d70a3d70a4;
  uVar3 = _CGPointMake();
  uVar6 = 0x4041fc28f5c28f5c;
  uVar4 = _CGPointMake(0x404eaa3d70a3d70a);
  uVar7 = 0x4041e3d70a3d70a4;
  uVar5 = _CGPointMake(0x404f266666666666);
  _objc_msgSend(uVar3,uVar2,uVar4,uVar6,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x40409c28f5c28f5c;
  uVar3 = _CGPointMake(0x404e2e147ae147ae);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x403a28f5c28f5c29;
  uVar4 = _CGPointMake(0x404b147ae147ae14);
  uVar3 = 0x403d4ccccccccccd;
  uVar5 = _CGPointMake(0x404e2e147ae147ae);
  uVar7 = 0x403a28f5c28f5c29;
  uVar6 = _CGPointMake(0x404cd33333333333);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar3,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x403de3d70a3d70a4;
  uVar4 = _CGPointMake();
  uVar7 = 0x403a28f5c28f5c29;
  uVar5 = _CGPointMake(0x4049d1eb851eb852);
  uVar3 = 0x403bbae147ae147b;
  uVar6 = _CGPointMake(0x404955c28f5c28f6);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x403cb5c28f5c28f6;
  uVar3 = _CGPointMake(0x40485d70a3d70a3d);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x4035a3d70a3d70a4;
  uVar4 = _CGPointMake(0x4045beb851eb851f);
  uVar3 = 0x4038c7ae147ae148;
  uVar5 = _CGPointMake(0x40485d70a3d70a3d);
  uVar7 = 0x4035a3d70a3d70a4;
  uVar6 = _CGPointMake(0x40477d70a3d70a3d);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar3,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x40395eb851eb851f;
  uVar4 = _CGPointMake();
  uVar7 = 0x4035a3d70a3d70a4;
  uVar5 = _CGPointMake(0x40447c28f5c28f5c);
  uVar3 = 0x4037028f5c28f5c3;
  uVar6 = _CGPointMake(0x404383d70a3d70a4);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x402223d70a3d70a4;
  uVar3 = _CGPointMake(0x404383d70a3d70a4);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar6 = 0x4000000000000000;
  uVar3 = _CGPointMake(0x40401eb851eb851f);
  uVar2 = 0x40148f5c28f5c28f;
  uVar4 = _CGPointMake(0x404383d70a3d70a4);
  uVar7 = 0x4000000000000000;
  uVar5 = _CGPointMake();
  _objc_msgSend(uVar3,uVar6,uVar4,uVar2,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar5 = 0x402223d70a3d70a4;
  uVar2 = _CGPointMake();
  uVar6 = 0x4000000000000000;
  uVar3 = _CGPointMake(0x403c8f5c28f5c28f);
  uVar7 = 0x40148f5c28f5c28f;
  uVar4 = _CGPointMake(0x4039733333333333);
  _objc_msgSend(uVar2,uVar5,uVar3,uVar6,uVar4,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4044bc28f5c28f5c;
  uVar3 = _CGPointMake(0x4039733333333333);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x4045b851eb851eb8;
  uVar5 = _CGPointMake(0x40384a3d70a3d70a);
  uVar3 = 0x404539999999999a;
  uVar6 = _CGPointMake(0x4039733333333333);
  uVar4 = 0x4045851eb851eb85;
  uVar7 = _CGPointMake(0x4038ae147ae147ae);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar7 = 0x4045851eb851eb85;
  uVar4 = _CGPointMake(0x402319999999999a);
  uVar2 = 0x404470a3d70a3d71;
  uVar5 = _CGPointMake(0x4030bae147ae147b);
  uVar3 = 0x40445851eb851eb8;
  uVar6 = _CGPointMake(0x4027c28f5c28f5c3);
  _objc_msgSend(uVar4,uVar7,uVar5,uVar2,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x40474a3d70a3d70a;
  uVar5 = _CGPointMake();
  uVar3 = 0x4045ea3d70a3d70a;
  uVar6 = _CGPointMake(0x402128f5c28f5c29);
  uVar4 = 0x404699999999999a;
  uVar7 = _CGPointMake(0x4020000000000000);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x404be7ae147ae148;
  uVar5 = _CGPointMake(0x402ccccccccccccd);
  uVar3 = 0x404927ae147ae148;
  uVar6 = _CGPointMake(0x40206147ae147ae1);
  uVar4 = 0x404aeb851eb851ec;
  uVar7 = _CGPointMake(0x402823d70a3d70a4);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x405163d70a3d70a4;
  uVar3 = _CGPointMake(0x403b333333333333);
  _objc_msgSend(uVar3,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x4053733333333333;
  uVar5 = _CGPointMake(0x4045747ae147ae14);
  uVar3 = 0x40529e147ae147ae;
  uVar6 = _CGPointMake(0x403e800000000000);
  uVar4 = 0x40534d70a3d70a3d;
  uVar7 = _CGPointMake(0x4041dd70a3d70a3d);
  _objc_msgSend(uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar5 = 0x4053733333333333;
  uVar2 = _CGPointMake(0x4045f0a3d70a3d71);
  uVar6 = 0x4053733333333333;
  uVar3 = _CGPointMake(0x4045a66666666666);
  uVar7 = 0x4053733333333333;
  uVar4 = _CGPointMake(0x4045d70a3d70a3d7);
  _objc_msgSend(uVar2,uVar5,uVar3,uVar6,uVar4,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar2 = 0x4053800000000000;
  uVar3 = _CGPointMake(0x4047970a3d70a3d7);
  uVar6 = 0x4053733333333333;
  uVar4 = _CGPointMake(0x4046851eb851eb85);
  uVar7 = 0x4053800000000000;
  uVar5 = _CGPointMake(0x40470147ae147ae1);
  _objc_msgSend(uVar3,uVar2,uVar4,uVar6,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar3 = 0x4053800000000000;
  uVar2 = _CGPointMake();
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar3 = 0x4053800000000000;
  uVar2 = _CGPointMake(0x40482b851eb851ec);
  _objc_msgSend(uVar2,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_38;
  uVar2 = 0x404a0a3d70a3d70a;
  uVar4 = _CGPointMake(0x4051e70a3d70a3d7);
  uVar7 = 0x4053800000000000;
  uVar5 = _CGPointMake(0x404c3d70a3d70a3d);
  uVar3 = 0x4052c33333333333;
  uVar6 = _CGPointMake(0x405177ae147ae148);
  _objc_msgSend(uVar4,uVar2,uVar5,uVar7,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_38;
  uVar7 = 0x4048451eb851eb85;
  uVar4 = _CGPointMake(0x4052000000000000);
  uVar2 = 0x4049a51eb851eb85;
  uVar5 = _CGPointMake(0x4051f3d70a3d70a4);
  uVar3 = 0x4048dc28f5c28f5c;
  uVar6 = _CGPointMake(0x4052000000000000);
  _objc_msgSend(uVar4,uVar7,uVar5,uVar2,uVar6,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_38,PTR_s_closePath_000362d0);
  _objc_msgSend(0x4010000000000000,local_38,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setFill_000362e0);
  _objc_release(uVar1);
  _objc_msgSend(local_38,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== drawWarning @ 0000cca4 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawWarning(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(0x3fce353f7ced9168,0x3fce353f7ced9168,0x3fce353f7ced9168,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  local_38 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x404fb1eb851eb852;
  local_40 = uVar1;
  local_50 = _CGPointMake();
  local_48 = uVar2;
  _objc_msgSend(local_50,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar2 = 0x4050633333333333;
  local_60 = _CGPointMake();
  uVar5 = 0x404fb1eb851eb852;
  local_58 = uVar2;
  local_70 = _CGPointMake();
  uVar2 = 0x40500b851eb851ec;
  local_68 = uVar5;
  local_80 = _CGPointMake(0x4042ae147ae147ae);
  local_78 = uVar2;
  _objc_msgSend(local_60,local_58,local_70,local_68,local_80,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x40519ccccccccccd;
  local_90 = _CGPointMake();
  uVar5 = 0x4050bae147ae147b;
  local_88 = uVar2;
  local_a0 = _CGPointMake();
  uVar2 = 0x40511f5c28f5c28f;
  local_98 = uVar5;
  local_b0 = _CGPointMake(0x404111eb851eb852);
  local_a8 = uVar2;
  _objc_msgSend(local_90,local_88,local_a0,local_98,local_b0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4052e28f5c28f5c3;
  local_c0 = _CGPointMake(0x40421c28f5c28f5c);
  uVar5 = 0x40521a3d70a3d70a;
  local_b8 = uVar2;
  local_d0 = _CGPointMake(0x404111eb851eb852);
  uVar2 = 0x40528ae147ae147b;
  local_c8 = uVar5;
  local_e0 = _CGPointMake(0x4041733333333333);
  local_d8 = uVar2;
  _objc_msgSend(local_c0,local_b8,local_d0,local_c8,local_e0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4053600000000000;
  local_f0 = _CGPointMake(0x40447851eb851eb8);
  uVar5 = 0x40533a3d70a3d70a;
  local_e8 = uVar2;
  local_100 = _CGPointMake(0x4042c51eb851eb85);
  uVar2 = 0x4053600000000000;
  local_f8 = uVar5;
  local_110 = _CGPointMake(0x404387ae147ae148);
  local_108 = uVar2;
  _objc_msgSend(local_f0,local_e8,local_100,local_f8,local_110,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4052d66666666666;
  local_120 = _CGPointMake();
  uVar5 = 0x4053600000000000;
  local_118 = uVar2;
  local_130 = _CGPointMake();
  uVar2 = 0x40532e147ae147ae;
  local_128 = uVar5;
  local_140 = _CGPointMake();
  local_138 = uVar2;
  _objc_msgSend(local_120,local_118,local_130,local_128,local_140,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x40519ccccccccccd;
  local_150 = _CGPointMake();
  uVar5 = 0x40528ae147ae147b;
  local_148 = uVar2;
  local_160 = _CGPointMake();
  uVar2 = 0x40521a3d70a3d70a;
  local_158 = uVar5;
  local_170 = _CGPointMake(0x4047f70a3d70a3d7);
  local_168 = uVar2;
  _objc_msgSend(local_150,local_148,local_160,local_158,local_170,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x4050566666666666;
  local_180 = _CGPointMake(0x4046ee147ae147ae);
  uVar5 = 0x40511f5c28f5c28f;
  local_178 = uVar2;
  local_190 = _CGPointMake(0x4047f70a3d70a3d7);
  uVar2 = 0x4050ae147ae147ae;
  local_188 = uVar5;
  local_1a0 = _CGPointMake(0x4047970a3d70a3d7);
  local_198 = uVar2;
  _objc_msgSend(local_180,local_178,local_190,local_188,local_1a0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar2 = 0x404fb1eb851eb852;
  local_1b0 = _CGPointMake(0x40447851eb851eb8);
  uVar5 = 0x40500b851eb851ec;
  local_1a8 = uVar2;
  local_1c0 = _CGPointMake(0x404643d70a3d70a4);
  uVar2 = 0x404fb1eb851eb852;
  local_1b8 = uVar5;
  local_1d0 = _CGPointMake(0x40456a3d70a3d70a);
  local_1c8 = uVar2;
  _objc_msgSend(local_1b0,local_1a8,local_1c0,local_1b8,local_1d0,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(local_40,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar2 = 0x40110a3d70a3d70a;
  local_1d8 = uVar1;
  uVar5 = _CGPointMake();
  _objc_msgSend(uVar5,uVar2,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_1d8;
  uVar6 = 0x4004000000000000;
  uVar5 = _CGPointMake(0x40447851eb851eb8);
  uVar2 = 0x4008b851eb851eb8;
  uVar3 = _CGPointMake(0x4046747ae147ae14);
  uVar7 = 0x4004000000000000;
  uVar4 = _CGPointMake(0x4045828f5c28f5c3);
  _objc_msgSend(uVar5,uVar6,uVar3,uVar2,uVar4,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar4 = 0x40110a3d70a3d70a;
  uVar2 = _CGPointMake();
  uVar6 = 0x4004000000000000;
  uVar5 = _CGPointMake(0x4043570a3d70a3d7);
  uVar7 = 0x4008b851eb851eb8;
  uVar3 = _CGPointMake(0x404203d70a3d70a4);
  _objc_msgSend(uVar2,uVar4,uVar5,uVar6,uVar3,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar2 = 0x40218a3d70a3d70a;
  uVar4 = _CGPointMake();
  uVar5 = 0x4015c28f5c28f5c3;
  uVar6 = _CGPointMake(0x40408147ae147ae1);
  uVar3 = 0x401c0a3d70a3d70a;
  uVar7 = _CGPointMake(0x403f800000000000);
  _objc_msgSend(uVar4,uVar2,uVar6,uVar5,uVar7,uVar3,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar2 = 0x40335c28f5c28f5c;
  uVar5 = _CGPointMake(0x403f800000000000);
  _objc_msgSend(uVar5,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar2 = 0x404b3851eb851eb8;
  uVar5 = _CGPointMake(0x40415ae147ae147b);
  _objc_msgSend(uVar5,uVar2,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar2 = 0x404d147ae147ae14;
  uVar3 = _CGPointMake(0x404430a3d70a3d71);
  uVar5 = 0x404c19999999999a;
  uVar4 = _CGPointMake(0x4041733333333333);
  uVar7 = 0x404d147ae147ae14;
  uVar6 = _CGPointMake(0x4042347ae147ae14);
  _objc_msgSend(uVar3,uVar2,uVar4,uVar5,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar6 = 0x404b3851eb851eb8;
  uVar5 = _CGPointMake();
  uVar7 = 0x404d147ae147ae14;
  uVar3 = _CGPointMake(0x40462b851eb851ec);
  uVar2 = 0x404c0147ae147ae1;
  uVar4 = _CGPointMake(0x4046d5c28f5c28f6);
  _objc_msgSend(uVar5,uVar6,uVar3,uVar7,uVar4,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_1d8;
  uVar5 = 0x40335c28f5c28f5c;
  uVar2 = _CGPointMake();
  _objc_msgSend(uVar2,uVar5,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar5 = 0x40218a3d70a3d70a;
  uVar2 = _CGPointMake(0x4048400000000000);
  _objc_msgSend(uVar2,uVar5,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_1d8;
  uVar4 = 0x40110a3d70a3d70a;
  uVar2 = _CGPointMake(0x40471d70a3d70a3d);
  uVar6 = 0x401c0a3d70a3d70a;
  uVar5 = _CGPointMake(0x4048400000000000);
  uVar7 = 0x4015c28f5c28f5c3;
  uVar3 = _CGPointMake(0x4047deb851eb851f);
  _objc_msgSend(uVar2,uVar4,uVar5,uVar6,uVar3,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_1d8,PTR_s_closePath_000362d0);
  _objc_msgSend(0x4010000000000000,local_1d8,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_1d8,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_1d8,0);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== drawInfo @ 0000d914 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawInfo(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  local_38 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar3 = 0x402feb851eb851ec;
  local_40 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x4014e147ae147ae1;
  uVar5 = _CGPointMake(0x4046d47ae147ae14);
  uVar4 = 0x4029fae147ae147b;
  uVar6 = _CGPointMake();
  uVar2 = 0x40206147ae147ae1;
  uVar7 = _CGPointMake(0x404863d70a3d70a4);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar6 = 0x4014e147ae147ae1;
  uVar4 = _CGPointMake();
  uVar3 = 0x4002147ae147ae14;
  uVar2 = _CGPointMake();
  uVar7 = 0x4002147ae147ae14;
  uVar5 = _CGPointMake();
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar5 = 0x402feb851eb851ec;
  uVar3 = _CGPointMake(0x40412b851eb851ec);
  uVar6 = 0x40206147ae147ae1;
  uVar4 = _CGPointMake();
  uVar7 = 0x4029fae147ae147b;
  uVar2 = _CGPointMake(0x403f3851eb851eb8);
  _objc_msgSend(uVar3,uVar5,uVar4,uVar6,uVar2,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar6 = 0x402feb851eb851ec;
  uVar4 = _CGPointMake(0x4046d47ae147ae14);
  uVar3 = 0x4032eb851eb851ec;
  uVar2 = _CGPointMake(0x4042bc28f5c28f5c);
  uVar7 = 0x4032eb851eb851ec;
  uVar5 = _CGPointMake(0x404543d70a3d70a4);
  _objc_msgSend(uVar4,uVar6,uVar2,uVar3,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x40515a3d70a3d70a;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x4053400000000000;
  uVar2 = _CGPointMake();
  uVar4 = 0x4052651eb851eb85;
  uVar5 = _CGPointMake(0x4048000000000000);
  uVar7 = 0x4053400000000000;
  uVar6 = _CGPointMake();
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x4053400000000000;
  uVar3 = _CGPointMake(0x4044000000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar5 = 0x40515a3d70a3d70a;
  uVar3 = _CGPointMake();
  uVar6 = 0x4053400000000000;
  uVar4 = _CGPointMake();
  uVar7 = 0x4052651eb851eb85;
  uVar2 = _CGPointMake(0x4040000000000000);
  _objc_msgSend(uVar3,uVar5,uVar4,uVar6,uVar2,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4041a147ae147ae1;
  uVar4 = _CGPointMake(0x4040000000000000);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x403bab851eb851ec;
  uVar2 = _CGPointMake(0x4044000000000000);
  uVar4 = 0x403f147ae147ae14;
  uVar5 = _CGPointMake(0x4040000000000000);
  uVar7 = 0x403bab851eb851ec;
  uVar6 = _CGPointMake(0x4041cccccccccccd);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x403bab851eb851ec;
  uVar3 = _CGPointMake(0x4044000000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar5 = 0x4041a147ae147ae1;
  uVar3 = _CGPointMake(0x4048000000000000);
  uVar6 = 0x403bab851eb851ec;
  uVar4 = _CGPointMake(0x4046333333333333);
  uVar7 = 0x403f147ae147ae14;
  uVar2 = _CGPointMake(0x4048000000000000);
  _objc_msgSend(uVar3,uVar5,uVar4,uVar6,uVar2,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x40515a3d70a3d70a;
  uVar3 = _CGPointMake(0x4048000000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== drawEdit @ 0000e068 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawEdit(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  local_38 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar3 = 0x400599999999999a;
  local_40 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x402e666666666666;
  uVar5 = _CGPointMake(0x4051f9999999999a);
  uVar4 = 0x401799999999999a;
  uVar6 = _CGPointMake(0x4052accccccccccd);
  uVar2 = 0x4027333333333333;
  uVar7 = _CGPointMake(0x4052c66666666666);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4037b33333333333;
  uVar4 = _CGPointMake(0x4050200000000000);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x4026333333333333;
  uVar4 = _CGPointMake(0x4048f33333333333);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x4004cccccccccccd;
  uVar4 = _CGPointMake(0x404ca66666666666);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x3ffb333333333333;
  uVar2 = _CGPointMake(0x40516ccccccccccd);
  uVar4 = 0xbff199999999999a;
  uVar5 = _CGPointMake(0x404e333333333333);
  uVar7 = 0xbff8000000000000;
  uVar6 = _CGPointMake(0x4050866666666666);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x400599999999999a;
  uVar3 = _CGPointMake(0x4051c00000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x400599999999999a;
  uVar3 = _CGPointMake(0x4051c00000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar4 = 0x402b000000000000;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x404a8ccccccccccd;
  uVar4 = _CGPointMake(0x402acccccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x404b8ccccccccccd;
  uVar4 = _CGPointMake(0x402f666666666666);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x402f000000000000;
  uVar3 = _CGPointMake(0x40490ccccccccccd);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x402b000000000000;
  uVar3 = _CGPointMake(0x4047e66666666666);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x402b000000000000;
  uVar3 = _CGPointMake(0x4047e66666666666);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x404c59999999999a;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x404f19999999999a;
  uVar4 = _CGPointMake(0x4037cccccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x403699999999999a;
  uVar4 = _CGPointMake(0x404d19999999999a);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x403119999999999a;
  uVar4 = _CGPointMake(0x404a000000000000);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x404c59999999999a;
  uVar3 = _CGPointMake(0x4031b33333333333);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x404c59999999999a;
  uVar3 = _CGPointMake(0x4031b33333333333);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x404fe66666666666;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x4038333333333333;
  uVar4 = _CGPointMake(0x404e0ccccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x403a19999999999a;
  uVar4 = _CGPointMake(0x404f266666666666);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x40506ccccccccccd;
  uVar4 = _CGPointMake(0x403c19999999999a);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x404fe66666666666;
  uVar3 = _CGPointMake(0x4039cccccccccccd);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x404fe66666666666;
  uVar3 = _CGPointMake(0x4039cccccccccccd);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x4051066666666666;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar3 = 0x4053e00000000000;
  uVar4 = _CGPointMake(0x4010cccccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x404bc00000000000;
  uVar4 = _CGPointMake(0x402699999999999a);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x4051066666666666;
  uVar3 = _CGPointMake(0x4039e66666666666);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(0x4010000000000000,local_40,PTR_s_setMiterLimit__000362d8);
  _objc_msgSend(local_40,PTR_s_setUsesEvenOddFillRule__00036300,1);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== drawQuestion @ 0000eae0 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewStyleKit::drawQuestion(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  local_38 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIBezierPath_00036c78);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar3 = 0x404b0ccccccccccd;
  local_40 = uVar1;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar4 = 0x404b0ccccccccccd;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x4047c00000000000;
  uVar4 = _CGPointMake(0x4046133333333333);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x404299999999999a;
  uVar5 = _CGPointMake(0x4049eccccccccccd);
  uVar4 = 0x4045733333333333;
  uVar6 = _CGPointMake(0x4046133333333333);
  uVar2 = 0x404499999999999a;
  uVar7 = _CGPointMake(0x4047600000000000);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4033e66666666666;
  uVar5 = _CGPointMake();
  uVar4 = 0x403f99999999999a;
  uVar6 = _CGPointMake(0x404d866666666666);
  uVar2 = 0x403c800000000000;
  uVar7 = _CGPointMake(0x404ef9999999999a);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4006666666666666;
  uVar2 = _CGPointMake(0x4044b9999999999a);
  uVar4 = 0x401e666666666666;
  uVar5 = _CGPointMake(0x404ef9999999999a);
  uVar7 = 0x4006666666666666;
  uVar6 = _CGPointMake(0x404a6ccccccccccd);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4017333333333333;
  uVar2 = _CGPointMake();
  uVar7 = 0x4006666666666666;
  uVar5 = _CGPointMake(0x4041600000000000);
  uVar4 = 0x400e666666666666;
  uVar6 = _CGPointMake(0x403da66666666666);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar7,uVar6,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x402ccccccccccccd;
  uVar4 = _CGPointMake(0x40390ccccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x402899999999999a;
  uVar2 = _CGPointMake(0x4043133333333333);
  uVar4 = 0x402a666666666666;
  uVar5 = _CGPointMake(0x403d266666666666);
  uVar7 = 0x402899999999999a;
  uVar6 = _CGPointMake(0x40402ccccccccccd);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar4,uVar6,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x4034cccccccccccd;
  uVar4 = _CGPointMake();
  uVar6 = 0x402899999999999a;
  uVar2 = _CGPointMake(0x4046d33333333333);
  uVar7 = 0x402ccccccccccccd;
  uVar5 = _CGPointMake(0x4048d33333333333);
  _objc_msgSend(uVar4,uVar3,uVar2,uVar6,uVar5,uVar7,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x403fb33333333333;
  uVar2 = _CGPointMake(0x4045d33333333333);
  uVar7 = 0x403a000000000000;
  uVar5 = _CGPointMake(0x4048d33333333333);
  uVar4 = 0x403c666666666666;
  uVar6 = _CGPointMake(0x4047f9999999999a);
  _objc_msgSend(uVar2,uVar3,uVar5,uVar7,uVar6,uVar4,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar3 = 0x40474ccccccccccd;
  uVar5 = _CGPointMake(0x4040e00000000000);
  uVar4 = 0x4042733333333333;
  uVar6 = _CGPointMake(0x4042933333333333);
  uVar2 = 0x4043d9999999999a;
  uVar7 = _CGPointMake(0x4040e00000000000);
  _objc_msgSend(uVar5,uVar3,uVar6,uVar4,uVar7,uVar2,uVar1,
                PTR_s_addCurveToPoint_controlPoint1_co_000362c0);
  uVar1 = local_40;
  uVar4 = 0x404b0ccccccccccd;
  uVar3 = _CGPointMake(0x4040e00000000000);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  uVar1 = local_40;
  uVar3 = 0x4052d9999999999a;
  uVar4 = _CGPointMake();
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_moveToPoint__000362b8);
  uVar1 = local_40;
  uVar4 = 0x4052d9999999999a;
  uVar3 = _CGPointMake();
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar3 = 0x404fd9999999999a;
  uVar4 = _CGPointMake(0x4046accccccccccd);
  _objc_msgSend(uVar4,uVar3,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x404fd9999999999a;
  uVar3 = _CGPointMake(0x4040933333333333);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  uVar1 = local_40;
  uVar4 = 0x4052d9999999999a;
  uVar3 = _CGPointMake(0x4040933333333333);
  _objc_msgSend(uVar3,uVar4,uVar1,PTR_s_addLineToPoint__000362c8);
  _objc_msgSend(local_40,PTR_s_closePath_000362d0);
  _objc_msgSend(local_38,PTR_s_setFill_000362e0);
  _objc_msgSend(local_40,PTR_s_fill_000362e8);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== imageOfCheckmark @ 0000f3bc =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfCheckmark(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfCheckmark == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawCheckmark_00036308);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfCheckmark;
    _imageOfCheckmark = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfCheckmark);
  }
  else {
    local_18 = _objc_retain(_imageOfCheckmark);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== _CGSizeMake @ 0000f48c =====

undefined1  [16] _CGSizeMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== imageOfCross @ 0000f4b8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfCross(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfCross == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawCross_00036310);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfCross;
    _imageOfCross = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfCross);
  }
  else {
    local_18 = _objc_retain(_imageOfCross);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== imageOfNotice @ 0000f588 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfNotice(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfNotice == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawNotice_00036318);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfNotice;
    _imageOfNotice = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfNotice);
  }
  else {
    local_18 = _objc_retain(_imageOfNotice);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== imageOfWarning @ 0000f658 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfWarning(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfWarning == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawWarning_00036320);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfWarning;
    _imageOfWarning = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfWarning);
  }
  else {
    local_18 = _objc_retain(_imageOfWarning);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== imageOfInfo @ 0000f728 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfInfo(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfInfo == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawInfo_00036328);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfInfo;
    _imageOfInfo = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfInfo);
  }
  else {
    local_18 = _objc_retain(_imageOfInfo);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== imageOfEdit @ 0000f7f8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfEdit(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfEdit == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawEdit_00036330);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfEdit;
    _imageOfEdit = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfEdit);
  }
  else {
    local_18 = _objc_retain(_imageOfEdit);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== imageOfQuestion @ 0000f8c8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewStyleKit::imageOfQuestion(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_18;
  
  if (_imageOfQuestion == 0) {
    uVar5 = 0x4054000000000000;
    uVar4 = _CGSizeMake();
    _UIGraphicsBeginImageContextWithOptions(uVar4,uVar5,0,0);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_drawQuestion_00036338);
    _UIGraphicsGetImageFromCurrentImageContext();
    lVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = _imageOfQuestion;
    _imageOfQuestion = lVar2;
    _objc_release(lVar1);
    _UIGraphicsEndImageContext();
    local_18 = _objc_retain(_imageOfQuestion);
  }
  else {
    local_18 = _objc_retain(_imageOfQuestion);
  }
  IVar3 = _objc_autoreleaseReturnValue(local_18);
  return IVar3;
}



// ===== initWithCoder: @ 0000f998 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_msgSend(PTR__OBJC_CLASS___NSException_00036c98,
                PTR_s_exceptionWithName_reason_userInf_00036340,
                *(undefined8 *)PTR__NSInternalInconsistencyException_00030010,
                &cf_NSCodingnotsupported,0);
  _objc_retainAutoreleasedReturnValue();
  _objc_autorelease();
                    /* WARNING: Subroutine does not return */
  _objc_exception_throw();
}



// ===== init @ 0000fa0c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLAlertView_00036d48;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(0x406e000000000000,local_18,PTR_s_setupViewWindowWidth__00036348);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithWindowWidth: @ 0000fad8 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::initWithWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  ID IVar1;
  ID local_38;
  undefined *local_30;
  double local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_30 = PTR_SCLAlertView_00036d48;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_28,local_18,PTR_s_setupViewWindowWidth__00036348);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithNewWindow @ 0000fba4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::initWithNewWindow(ID param_1,SEL param_2)

{
  ID IVar1;
  long local_18;
  
  local_18 = 0;
  local_18 = _objc_msgSend(0x406e000000000000,param_1,PTR_s_initWithWindowWidth__00036350);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_18,PTR_s_setupNewWindow_00036358);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithNewWindowWidth: @ 0000fc54 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::initWithNewWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  ID IVar1;
  long local_18;
  
  local_18 = 0;
  local_18 = _objc_msgSend(param_3,param_1,PTR_s_initWithWindowWidth__00036350);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_18,PTR_s_setupNewWindow_00036358);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== dealloc @ 0000fd04 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  undefined *local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  removeObservers(param_1,(SEL)PTR_s_removeObservers_00036360);
  restoreInteractivePopGesture(local_18,(SEL)PTR_s_restoreInteractivePopGesture_00036368);
  local_30 = local_18;
  local_28 = PTR_SCLAlertView_00036d48;
  _objc_msgSendSuper2(&local_30,PTR_s_dealloc_00036370);
  return;
}



// ===== addObservers @ 0000fd7c =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::addObservers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + (long)_canAddObservers) & 1) != 0) {
    _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_addObserver_selector_name_object_00036388,param_1,
                  PTR_s_keyboardWillShow__00036380,
                  *(undefined8 *)PTR__UIKeyboardWillShowNotification_00030028,0);
    _objc_release(uVar1);
    _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_addObserver_selector_name_object_00036388,param_1,
                  PTR_s_keyboardWillHide__00036390,
                  *(undefined8 *)PTR__UIKeyboardWillHideNotification_00030020,0);
    _objc_release(uVar1);
    *(undefined1 *)(param_1 + (long)_canAddObservers) = 0;
  }
  return;
}



// ===== removeObservers @ 0000fea0 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::removeObservers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_removeObserver_name_object__00036398,param_1,
                *(undefined8 *)PTR__UIKeyboardWillShowNotification_00030028,0);
  _objc_release(uVar1);
  _objc_msgSend(PTR__OBJC_CLASS___NSNotificationCenter_00036ca0,PTR_s_defaultCenter_00036378);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_removeObserver_name_object__00036398,param_1,
                *(undefined8 *)PTR__UIKeyboardWillHideNotification_00030020,0);
  _objc_release(uVar1);
  return;
}



// ===== setupViewWindowWidth: @ 0000ff70 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setupViewWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  undefined8 uVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  CGRect CVar8;
  
  _kCircleBackgroundTopPosition = 0xc02e000000000000;
  _kCircleHeight = 56.0;
  _kCircleHeightBackground = 62.0;
  _kActivityIndicatorHeight = 0x4044000000000000;
  _kTitleTop = 0x403e000000000000;
  _kTitleHeight = 0x4044000000000000;
  _objc_msgSend(0x4051800000000000,param_1,PTR_s_setSubTitleY__000363a0);
  _objc_msgSend(0x4056800000000000,param_1,PTR_s_setSubTitleHeight__000363a8);
  setCircleIconHeight_(param_1,(SEL)PTR_s_setCircleIconHeight__000363b0,20.0);
  _objc_msgSend(param_3,param_1,PTR_s_setWindowWidth__000363b8);
  _objc_msgSend(0x4066400000000000,param_1,PTR_s_setWindowHeight__000363c0);
  setShouldDismissOnTapOutside_(param_1,(SEL)PTR_s_setShouldDismissOnTapOutside__000363c8,0);
  setUsingNewWindow_(param_1,(SEL)PTR_s_setUsingNewWindow__000363d0,0);
  setCanAddObservers_(param_1,(SEL)PTR_s_setCanAddObservers__000363d8,1);
  setKeyboardIsVisible_(param_1,(SEL)PTR_s_setKeyboardIsVisible__000363e0,0);
  setHideAnimationType_(param_1,(SEL)PTR_s_setHideAnimationType__000363e8,0);
  setShowAnimationType_(param_1,(SEL)PTR_s_setShowAnimationType__000363f0,2);
  setBackgroundType_(param_1,(SEL)PTR_s_setBackgroundType__000363f8,0);
  setTintTopCircle_(param_1,(SEL)PTR_s_setTintTopCircle__00036400,1);
  _objc_storeStrong(param_1 + (long)_titleFontFamily,&cf_HelveticaNeue);
  _objc_storeStrong(param_1 + (long)_bodyTextFontFamily,&cf_HelveticaNeue);
  _objc_storeStrong(param_1 + (long)_buttonsFontFamily,&cf_HelveticaNeue_Bold);
  *(undefined8 *)(param_1 + (long)_titleFontSize) = 0x4034000000000000;
  *(undefined8 *)(param_1 + (long)_bodyFontSize) = 0x402c000000000000;
  *(undefined8 *)(param_1 + (long)_buttonsFontSize) = 0x402c000000000000;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UILabel_00036c68);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_labelTitle);
  *(undefined8 *)(param_1 + (long)_labelTitle) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UITextView_00036ca8);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_viewText);
  *(undefined8 *)(param_1 + (long)_viewText) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_00036cb0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_contentView);
  *(undefined8 *)(param_1 + (long)_contentView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_00036cb0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_circleView);
  *(undefined8 *)(param_1 + (long)_circleView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIView_00036cb0);
  uVar7 = 0;
  dVar6 = _kCircleHeightBackground;
  dVar5 = _kCircleHeightBackground;
  uVar4 = _CGRectMake();
  uVar1 = _objc_msgSend(uVar4,uVar7,dVar6,dVar5,uVar1,PTR_s_initWithFrame__000361e0);
  uVar4 = *(undefined8 *)(param_1 + (long)_circleViewBackground);
  *(undefined8 *)(param_1 + (long)_circleViewBackground) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_00036cb8);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_circleIconImageView);
  *(undefined8 *)(param_1 + (long)_circleIconImageView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIImageView_00036cb8);
  CVar8 = mainScreenFrame(param_1,(SEL)PTR_s_mainScreenFrame_00036408);
  uVar1 = _objc_msgSend(CVar8.field0_0x0.field0_0x0,CVar8.field0_0x0.field1_0x8,
                        CVar8.field1_0x10.field0_0x0,CVar8.field1_0x10.field1_0x8,uVar1,
                        PTR_s_initWithFrame__000361e0);
  uVar4 = *(undefined8 *)(param_1 + (long)_backgroundView);
  *(undefined8 *)(param_1 + (long)_backgroundView) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSMutableArray_00036cc0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_buttons);
  *(undefined8 *)(param_1 + (long)_buttons) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSMutableArray_00036cc0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_inputs);
  *(undefined8 *)(param_1 + (long)_inputs) = uVar1;
  _objc_release(uVar4);
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___NSMutableArray_00036cc0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  uVar4 = *(undefined8 *)(param_1 + (long)_customViews);
  *(undefined8 *)(param_1 + (long)_customViews) = uVar1;
  _objc_release(uVar4);
  _objc_msgSend(param_1,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_addSubview__00036248,*(undefined8 *)(param_1 + (long)_contentView));
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_circleViewBackground));
  _objc_release(uVar1);
  dVar6 = _kCircleHeight;
  uVar1 = _CGRectMake((_kCircleHeightBackground - _kCircleHeight) / 2.0);
  _objc_msgSend(uVar1,*(undefined8 *)(param_1 + (long)_circleView),PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_frame_00036418);
  dVar5 = dVar6 / 2.0;
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar5,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),
                PTR_s_setBackgroundColor__000361f0,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),PTR_s_frame_00036418);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar6 / 2.0,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  dVar6 = (_kCircleHeight - *(double *)(param_1 + (long)_circleIconHeight)) / 2.0;
  uVar4 = *(undefined8 *)(param_1 + (long)_circleIconHeight);
  uVar7 = *(undefined8 *)(param_1 + (long)_circleIconHeight);
  uVar1 = _CGRectMake(dVar6);
  _objc_msgSend(uVar1,dVar6,uVar4,uVar7,*(undefined8 *)(param_1 + (long)_circleIconImageView),
                PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleIconImageView),PTR_s_setContentMode__00036428
                ,2);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_circleView));
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_circleIconImageView));
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),
                PTR_s_setUserInteractionEnabled__00036210,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setNumberOfLines__00036430,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setTextAlignment__00036238,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_titleFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,*(undefined8 *)(param_1 + (long)_titleFontFamily))
  ;
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar1);
  dVar6 = *(double *)(param_1 + (long)_windowWidth) - 24.0;
  uVar1 = _kTitleTop;
  uVar4 = _kTitleHeight;
  uVar7 = _CGRectMake(0x4028000000000000);
  _objc_msgSend(uVar7,uVar1,dVar6,uVar4,*(undefined8 *)(param_1 + (long)_labelTitle),
                PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setEditable__00036438,0);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),
                PTR_s_setAllowsEditingTextAttributes__00036440,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setTextAlignment__00036238,1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_bodyFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(param_1 + (long)_bodyTextFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar1);
  uVar4 = *(undefined8 *)(param_1 + (long)_subTitleY);
  dVar6 = *(double *)(param_1 + (long)_windowWidth) - 24.0;
  uVar7 = *(undefined8 *)(param_1 + (long)_subTitleHeight);
  uVar1 = _CGRectMake(0x4028000000000000);
  _objc_msgSend(uVar1,uVar4,dVar6,uVar7,*(undefined8 *)(param_1 + (long)_viewText),
                PTR_s_setFrame__00036250);
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_systemVersion_000360c8);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar2 = _objc_msgSend(uVar4,PTR_s_compare_options__000360d0,&cf_7_0,0x40);
  _objc_release(uVar4);
  _objc_release(uVar1);
  if (lVar2 != -1) {
    _objc_msgSend(*(undefined8 *)PTR__UIEdgeInsetsZero_00030018,
                  *(undefined8 *)(PTR__UIEdgeInsetsZero_00030018 + 8),
                  *(undefined8 *)(PTR__UIEdgeInsetsZero_00030018 + 0x10),
                  *(undefined8 *)(PTR__UIEdgeInsetsZero_00030018 + 0x18),
                  *(undefined8 *)(param_1 + (long)_viewText),PTR_s_setTextContainerInset__00036448);
    _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_textContainer_00036450);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(0,uVar1,PTR_s_setLineFragmentPadding__00036458);
    _objc_release(uVar1);
    _objc_msgSend(param_1,PTR_s_setAutomaticallyAdjustsScrollVie_00036460,0);
  }
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_setBackgroundColor__000361f0,
                uVar1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4014000000000000,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setMasksToBounds__00036468,1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3fe0000000000000,uVar1,PTR_s_setBorderWidth__00036470);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_viewText));
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_labelTitle));
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_whiteColor_00036200);
  IVar3 = _objc_retainAutoreleasedReturnValue();
  setBackgroundViewColor_(param_1,(SEL)PTR_s_setBackgroundViewColor__00036478,IVar3);
  _objc_release(IVar3);
  _objc_msgSend(0x3fd3535353535353,0x3fd3535353535353,0x3fd3535353535353,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_labelTitle),PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(0x3fd3535353535353,0x3fd3535353535353,0x3fd3535353535353,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_viewText),PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(0x3fe999999999999a,0x3fe999999999999a,0x3fe999999999999a,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar4 = _objc_retainAutorelease();
  uVar4 = _objc_msgSend(uVar4,PTR_s_CGColor_00036058);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_contentView),PTR_s_layer_000360b0);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar7,PTR_s_setBorderColor__00036480,uVar4);
  _objc_release(uVar7);
  _objc_release(uVar1);
  return;
}



// ===== _CGRectMake @ 000111c4 =====

undefined1  [16] _CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== setupNewWindow @ 00011210 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::setupNewWindow(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  CGRect CVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIWindow_00036cc8);
  CVar2 = mainScreenFrame(local_18,(SEL)PTR_s_mainScreenFrame_00036408);
  local_28 = _objc_msgSend(CVar2.field0_0x0.field0_0x0,CVar2.field0_0x0.field1_0x8,
                           CVar2.field1_0x10.field0_0x0,CVar2.field1_0x10.field1_0x8,uVar1,
                           PTR_s_initWithFrame__000361e0);
  _objc_msgSend(*(undefined8 *)PTR__UIWindowLevelAlert_00030030,local_28,
                PTR_s_setWindowLevel__00036488);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_28,PTR_s_setBackgroundColor__000361f0,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_setRootViewController__00036490,local_18);
  _objc_msgSend(local_18,PTR_s_setSCLAlertWindow__00036498,local_28);
  _objc_msgSend(local_18,PTR_s_setUsingNewWindow__000363d0,1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== isModal @ 00011364 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isModal(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_54;
  
  lVar1 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  local_54 = 0;
  if (lVar1 != 0) {
    uVar2 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
    _objc_msgSend(uVar2,PTR_s_presentingViewController_000364a0);
    lVar3 = _objc_retainAutoreleasedReturnValue();
    local_54 = (bool)(lVar3 != 0);
    _objc_release(lVar3);
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  return local_54;
}



// ===== viewWillLayoutSubviews @ 0001146c =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x10 bytes */

void SCLAlertView::viewWillLayoutSubviews(ID param_1,SEL param_2)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  CGRect CVar12;
  undefined8 local_b40;
  double local_b30;
  ulong local_b00;
  ulong local_af8;
  ulong local_aa8;
  ulong local_aa0;
  ulong local_a48;
  ulong local_a40;
  double local_a00;
  undefined1 auStack_770 [8];
  long local_768;
  long *local_760;
  undefined8 local_730;
  double local_728;
  undefined8 local_720;
  double local_718;
  double local_710;
  double local_708;
  undefined8 local_700;
  double dStack_6f8;
  double local_6f0;
  double dStack_6e8;
  undefined8 local_6d8;
  double local_6d0;
  double local_6c8;
  double local_6c0;
  undefined8 local_6b8;
  double local_6b0;
  double local_6a8;
  double local_6a0;
  undefined8 local_698;
  double dStack_690;
  double local_688;
  double dStack_680;
  undefined1 auStack_678 [8];
  long local_670;
  long *local_668;
  undefined8 local_638;
  undefined8 local_630;
  double local_628;
  double local_620;
  double local_618;
  undefined8 local_610;
  double dStack_608;
  double local_600;
  double dStack_5f8;
  undefined8 local_5e8;
  double local_5e0;
  double local_5d8;
  double local_5d0;
  undefined8 local_5c8;
  double dStack_5c0;
  double local_5b8;
  double dStack_5b0;
  undefined1 auStack_5a8 [8];
  long local_5a0;
  long *local_598;
  undefined8 local_568;
  undefined8 local_560;
  double dStack_558;
  double local_550;
  double dStack_548;
  undefined8 local_538;
  double dStack_530;
  double local_528;
  double dStack_520;
  undefined8 local_518;
  double local_510;
  double local_508;
  double local_500;
  double local_4f8;
  undefined8 local_4f0;
  double dStack_4e8;
  double local_4e0;
  double dStack_4d8;
  undefined8 local_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  undefined8 local_4b0;
  double dStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  double dStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 local_468;
  double local_460;
  double local_458;
  undefined8 local_450;
  double local_448;
  double local_440;
  double local_438;
  undefined8 local_430;
  double dStack_428;
  double local_420;
  double dStack_418;
  undefined8 local_410;
  double dStack_408;
  double local_400;
  double dStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  double dStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  double dStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  double dStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  double dStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  double dStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  double dStack_308;
  double local_300;
  double dStack_2f8;
  undefined8 local_2f0;
  double dStack_2e8;
  double local_2e0;
  double dStack_2d8;
  undefined8 local_2d0;
  double dStack_2c8;
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  undefined8 local_290;
  double local_288;
  double local_280;
  double dStack_278;
  undefined8 local_270;
  double dStack_268;
  double local_260;
  double dStack_258;
  undefined8 local_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double dStack_208;
  double local_200;
  double dStack_1f8;
  ID local_1e8;
  undefined *local_1e0;
  SEL local_1d8;
  ID local_1d0;
  undefined1 auStack_1c8 [128];
  undefined1 auStack_148 [128];
  undefined1 auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00030048;
  local_1e0 = PTR_SCLAlertView_00036d48;
  local_1e8 = param_1;
  local_1d8 = param_2;
  local_1d0 = param_1;
  _objc_msgSendSuper2(&local_1e8,PTR_s_viewWillLayoutSubviews_000364a8);
  CVar12 = mainScreenFrame(local_1d0,(SEL)PTR_s_mainScreenFrame_00036408);
  dStack_208 = CVar12.field1_0x10.field1_0x8;
  local_210 = CVar12.field1_0x10.field0_0x0;
  local_218 = CVar12.field0_0x0.field1_0x8;
  local_220 = CVar12.field0_0x0.field0_0x0;
  local_200 = local_210;
  dStack_1f8 = dStack_208;
  if ((*(byte *)(local_1d0 + (long)_useLargerIcon) & 1) == 0) {
    dVar7 = 2.0;
    _kCircleBackgroundTopPosition = -(_kCircleHeightBackground / 2.0);
    dVar11 = local_210;
    dVar8 = dStack_208;
  }
  else {
    *(undefined8 *)(local_1d0 + (long)_circleIconHeight) = 0x4051800000000000;
    _kCircleBackgroundTopPosition = -61.0;
    _kCircleHeight = 106.0;
    _kCircleHeightBackground = 122.0;
    dVar7 = 8.0;
    dVar11 = 106.0;
    dVar8 = 106.0;
    local_228 = dVar7;
    local_270 = _CGRectMake(0x4020000000000000);
    dStack_268 = dVar7;
    local_260 = dVar11;
    dStack_258 = dVar8;
    local_248 = local_270;
    dStack_240 = dVar7;
    local_238 = dVar11;
    dStack_230 = dVar8;
    _objc_msgSend(local_270,*(undefined8 *)(local_1d0 + (long)_circleView),PTR_s_setFrame__00036250)
    ;
    _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_labelTitle),PTR_s_text_000364b0);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 == 0) {
      dVar7 = 2.0;
      _kTitleTop = _kCircleHeightBackground / 2.0;
    }
  }
  bVar1 = isModal(local_1d0,(SEL)PTR_s_isModal_000364b8);
  if (((bVar1 & 1) != 0) && ((*(byte *)(local_1d0 + (long)_usingNewWindow) & 1) == 0)) {
    uVar3 = _objc_loadWeakRetained(local_1d0 + (long)_rootViewController);
    _objc_msgSend(uVar3,PTR_s_view_00036410);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_290 = _objc_msgSend(uVar4,PTR_s_frame_00036418);
    local_288 = dVar7;
    local_280 = dVar11;
    dStack_278 = dVar8;
    local_200 = dVar11;
    dStack_1f8 = dVar8;
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_systemVersion_000360c8);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar4,PTR_s_compare_options__000360d0,&cf_8_0,0x40);
  _objc_release(uVar4);
  _objc_release(uVar3);
  dVar6 = local_200;
  if (lVar5 == -1) {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar3,PTR_s_statusBarOrientation_000364c0);
    uVar2 = _UIInterfaceOrientationIsLandscape();
    _objc_release(uVar3);
    dVar6 = local_200;
    if ((uVar2 & 1) != 0) {
      dStack_298 = dStack_1f8;
      local_2a0 = local_200;
      dVar11 = (double)_CGSizeMake(dStack_1f8);
      dVar7 = local_200;
      local_2b0 = dVar11;
      dStack_2a8 = local_200;
      dVar6 = dVar11;
      dStack_1f8 = local_200;
    }
  }
  local_200 = dVar6;
  _objc_msgSend(local_1d0,PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_2d0 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  dStack_2c8 = dVar7;
  local_2c0 = dVar11;
  dStack_2b8 = dVar8;
  _objc_release(uVar3);
  dStack_2b8 = dStack_1f8;
  local_2c0 = local_200;
  dStack_2e8 = dStack_2c8;
  local_2f0 = local_2d0;
  dStack_2d8 = dStack_1f8;
  local_2e0 = local_200;
  _objc_msgSend(local_1d0,PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  dStack_308 = dStack_2e8;
  local_310 = local_2f0;
  dStack_2f8 = dStack_2d8;
  local_300 = local_2e0;
  _objc_msgSend(local_2f0,dStack_2e8,local_2e0,dStack_2d8,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  _objc_msgSend(local_1d0,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_superview_000364d0);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  _objc_release(uVar3);
  if (lVar5 == 0) {
    dVar7 = -*(double *)(local_1d0 + (long)_windowHeight);
    uVar3 = *(undefined8 *)(local_1d0 + (long)_windowWidth);
    uVar4 = *(undefined8 *)(local_1d0 + (long)_windowHeight);
    local_370 = _CGRectMake((local_200 - *(double *)(local_1d0 + (long)_windowWidth)) / 2.0);
    dStack_368 = dVar7;
    local_360 = uVar3;
    uStack_358 = uVar4;
    local_330 = local_370;
    dStack_328 = dVar7;
    local_320 = uVar3;
    uStack_318 = uVar4;
  }
  else {
    dVar7 = (dStack_1f8 - *(double *)(local_1d0 + (long)_windowHeight)) / 2.0;
    uVar3 = *(undefined8 *)(local_1d0 + (long)_windowWidth);
    uVar4 = *(undefined8 *)(local_1d0 + (long)_windowHeight);
    local_350 = _CGRectMake((local_200 - *(double *)(local_1d0 + (long)_windowWidth)) / 2.0);
    dStack_348 = dVar7;
    local_340 = uVar3;
    uStack_338 = uVar4;
    local_330 = local_350;
    dStack_328 = dVar7;
    local_320 = uVar3;
    uStack_318 = uVar4;
  }
  dStack_388 = dStack_328;
  local_390 = local_330;
  uStack_378 = uStack_318;
  local_380 = local_320;
  _objc_msgSend(local_1d0,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  dStack_3a8 = dStack_388;
  local_3b0 = local_390;
  uStack_398 = uStack_378;
  local_3a0 = local_380;
  _objc_msgSend(local_390,dStack_388,local_380,uStack_378,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  uVar4 = *(undefined8 *)(local_1d0 + (long)_windowWidth);
  uVar10 = *(undefined8 *)(local_1d0 + (long)_windowHeight);
  uVar3 = 0;
  local_3f0 = _CGRectMake();
  uStack_3e8 = uVar3;
  local_3e0 = uVar4;
  uStack_3d8 = uVar10;
  local_3d0 = local_3f0;
  uStack_3c8 = uVar3;
  local_3c0 = uVar4;
  uStack_3b8 = uVar10;
  _objc_msgSend(local_3f0,uVar3,uVar4,uVar10,*(undefined8 *)(local_1d0 + (long)_contentView),
                PTR_s_setFrame__00036250);
  dVar7 = _kCircleBackgroundTopPosition;
  dVar11 = _kCircleHeightBackground;
  dVar8 = _kCircleHeightBackground;
  local_430 = _CGRectMake(*(double *)(local_1d0 + (long)_windowWidth) / 2.0 -
                          _kCircleHeightBackground / 2.0);
  dStack_428 = dVar7;
  local_420 = dVar11;
  dStack_418 = dVar8;
  local_410 = local_430;
  dStack_408 = dVar7;
  local_400 = dVar11;
  dStack_3f8 = dVar8;
  _objc_msgSend(local_430,*(undefined8 *)(local_1d0 + (long)_circleViewBackground),
                PTR_s_setFrame__00036250);
  local_450 = _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_circleViewBackground),
                            PTR_s_frame_00036418);
  uVar4 = 0x4000000000000000;
  dVar6 = dVar8 / 2.0;
  local_448 = dVar7;
  local_440 = dVar11;
  local_438 = dVar8;
  _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_circleViewBackground),PTR_s_layer_000360b0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar6,uVar3,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar3);
  local_470 = _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_circleView),PTR_s_frame_00036418);
  local_468 = uVar4;
  local_460 = dVar11;
  local_458 = dVar8;
  _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_circleView),PTR_s_layer_000360b0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar8 / 2.0,uVar3,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar3);
  dVar7 = _kCircleHeight / 2.0 - *(double *)(local_1d0 + (long)_circleIconHeight) / 2.0;
  uVar3 = *(undefined8 *)(local_1d0 + (long)_circleIconHeight);
  uVar4 = *(undefined8 *)(local_1d0 + (long)_circleIconHeight);
  local_4b0 = _CGRectMake(_kCircleHeight / 2.0 -
                          *(double *)(local_1d0 + (long)_circleIconHeight) / 2.0);
  dStack_4a8 = dVar7;
  local_4a0 = uVar3;
  uStack_498 = uVar4;
  local_490 = local_4b0;
  dStack_488 = dVar7;
  local_480 = uVar3;
  uStack_478 = uVar4;
  _objc_msgSend(local_4b0,dVar7,uVar3,uVar4,*(undefined8 *)(local_1d0 + (long)_circleIconImageView),
                PTR_s_setFrame__00036250);
  dVar8 = *(double *)(local_1d0 + (long)_windowWidth) - 24.0;
  dVar7 = _kTitleTop;
  dVar11 = _kTitleHeight;
  local_4f0 = _CGRectMake(0x4028000000000000);
  dStack_4e8 = dVar7;
  local_4e0 = dVar8;
  dStack_4d8 = dVar11;
  local_4d0 = local_4f0;
  dStack_4c8 = dVar7;
  local_4c0 = dVar8;
  dStack_4b8 = dVar11;
  _objc_msgSend(local_4f0,*(undefined8 *)(local_1d0 + (long)_labelTitle),PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_labelTitle),PTR_s_text_000364b0);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  local_a00 = _kTitleTop;
  if (lVar5 == 0) {
  }
  else {
    local_518 = _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_labelTitle),PTR_s_frame_00036418);
    local_a00 = local_a00 + dVar11;
    local_510 = dVar7;
    local_508 = dVar8;
    local_500 = dVar11;
  }
  _objc_release(lVar5);
  local_4f8 = local_a00;
  dVar7 = *(double *)(local_1d0 + (long)_windowWidth) - 24.0;
  dVar11 = *(double *)(local_1d0 + (long)_subTitleHeight);
  local_560 = _CGRectMake(0x4028000000000000);
  dStack_558 = local_a00;
  local_550 = dVar7;
  dStack_548 = dVar11;
  local_538 = local_560;
  dStack_530 = local_a00;
  local_528 = dVar7;
  dStack_520 = dVar11;
  _objc_msgSend(local_560,local_a00,*(undefined8 *)(local_1d0 + (long)_viewText),
                PTR_s_setFrame__00036250);
  if ((*(long *)(local_1d0 + (long)_labelTitle) == 0) &&
     (*(long *)(local_1d0 + (long)_viewText) == 0)) {
    local_4f8 = 0.0;
  }
  dVar8 = local_4f8;
  local_4f8 = local_4f8 + *(double *)(local_1d0 + (long)_subTitleHeight) + 14.0;
  _memset(auStack_5a8,0,0x40);
  uVar3 = _objc_retain(*(undefined8 *)(local_1d0 + (long)_inputs));
  local_a48 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_5a8,
                            auStack_c8,0x10);
  if (local_a48 != 0) {
    lVar5 = *local_598;
    local_a40 = 0;
    dVar6 = local_4f8;
    do {
      do {
        local_4f8 = dVar6;
        if (*local_598 != lVar5) {
          _objc_enumerationMutation(uVar3);
        }
        dVar8 = local_4f8;
        local_568 = *(undefined8 *)(local_5a0 + local_a40 * 8);
        dVar7 = *(double *)(local_1d0 + (long)_windowWidth) - 24.0;
        dVar6 = local_4f8;
        dVar9 = dVar7;
        local_5e8 = _objc_msgSend(local_568,PTR_s_frame_00036418);
        local_5e0 = dVar6;
        local_5d8 = dVar9;
        local_5d0 = dVar11;
        local_610 = _CGRectMake(0x4028000000000000);
        dStack_608 = dVar8;
        local_600 = dVar7;
        dStack_5f8 = dVar11;
        local_5c8 = local_610;
        dStack_5c0 = dVar8;
        local_5b8 = dVar7;
        dStack_5b0 = dVar11;
        _objc_msgSend(local_610,local_568,PTR_s_setFrame__00036250);
        _objc_msgSend(local_568,PTR_s_layer_000360b0);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(0x4008000000000000,uVar4,PTR_s_setCornerRadius__00036420);
        _objc_release(uVar4);
        local_630 = _objc_msgSend(local_568,PTR_s_frame_00036418);
        dVar6 = local_4f8 + dVar11 + 10.0;
        local_a40 = local_a40 + 1;
        local_628 = dVar8;
        local_620 = dVar7;
        local_618 = dVar11;
      } while (local_a40 < local_a48);
      dVar8 = local_4f8;
      local_4f8 = dVar6;
      local_a48 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_5a8,
                                auStack_c8,0x10);
      local_a40 = 0;
      dVar6 = local_4f8;
    } while (local_a48 != 0);
  }
  _objc_release(uVar3);
  _memset(auStack_678,0,0x40);
  uVar3 = _objc_retain(*(undefined8 *)(local_1d0 + (long)_customViews));
  local_aa8 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_678,
                            auStack_148,0x10);
  if (local_aa8 != 0) {
    lVar5 = *local_668;
    local_aa0 = 0;
    dVar6 = local_4f8;
    do {
      do {
        local_4f8 = dVar6;
        if (*local_668 != lVar5) {
          _objc_enumerationMutation(uVar3);
        }
        dVar8 = local_4f8;
        local_638 = *(undefined8 *)(local_670 + local_aa0 * 8);
        dVar6 = local_4f8;
        local_6b8 = _objc_msgSend(local_638,PTR_s_frame_00036418);
        dVar9 = dVar7;
        local_6b0 = dVar6;
        local_6a8 = dVar7;
        local_6a0 = dVar11;
        local_6d8 = _objc_msgSend(local_638,PTR_s_frame_00036418);
        local_6d0 = dVar6;
        local_6c8 = dVar9;
        local_6c0 = dVar11;
        local_700 = _CGRectMake(0x4028000000000000);
        dStack_6f8 = dVar8;
        local_6f0 = dVar7;
        dStack_6e8 = dVar11;
        local_698 = local_700;
        dStack_690 = dVar8;
        local_688 = dVar7;
        dStack_680 = dVar11;
        _objc_msgSend(local_700,local_638,PTR_s_setFrame__00036250);
        local_720 = _objc_msgSend(local_638,PTR_s_frame_00036418);
        dVar6 = local_4f8 + dVar11 + 10.0;
        local_aa0 = local_aa0 + 1;
        local_718 = dVar8;
        local_710 = dVar7;
        local_708 = dVar11;
      } while (local_aa0 < local_aa8);
      dVar8 = local_4f8;
      local_4f8 = dVar6;
      local_aa8 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_678,
                                auStack_148,0x10);
      local_aa0 = 0;
      dVar6 = local_4f8;
    } while (local_aa8 != 0);
  }
  _objc_release(uVar3);
  local_728 = 12.0;
  _memset(auStack_770,0,0x40);
  uVar3 = _objc_retain(*(undefined8 *)(local_1d0 + (long)_buttons));
  local_b00 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_770,
                            auStack_1c8,0x10);
  if (local_b00 != 0) {
    lVar5 = *local_760;
    local_af8 = 0;
    do {
      do {
        if (*local_760 != lVar5) {
          _objc_enumerationMutation(uVar3);
        }
        dVar8 = local_728;
        local_730 = *(undefined8 *)(local_768 + local_af8 * 8);
        _objc_msgSend(local_730,PTR_s_frame_00036418);
        _objc_msgSend(local_730,PTR_s_frame_00036418);
        uVar4 = _CGRectMake(dVar8);
        _objc_msgSend(uVar4,local_730,PTR_s_setFrame__00036250);
        if ((*(byte *)(local_1d0 + (long)_horizontalButtons) & 1) == 0) {
          _objc_msgSend(local_730,PTR_s_frame_00036418);
          dVar8 = local_4f8;
          local_4f8 = local_4f8 + dVar11 + 10.0;
        }
        else {
          _objc_msgSend(local_730,PTR_s_frame_00036418);
          dVar8 = local_728;
          local_728 = local_728 + dVar7 + 10.0;
        }
        local_af8 = local_af8 + 1;
      } while (local_af8 < local_b00);
      local_b00 = _objc_msgSend(uVar3,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_770,
                                auStack_1c8,0x10);
      local_af8 = 0;
    } while (local_b00 != 0);
  }
  _objc_release(uVar3);
  if ((*(byte *)(local_1d0 + (long)_useLargerIcon) & 1) == 0) {
    local_b30 = (double)_objc_msgSend(local_1d0,PTR_s_windowHeight_000364e0);
  }
  else {
    local_b30 = local_4f8;
  }
  _objc_msgSend(local_b30,local_1d0,PTR_s_setWindowHeight__000363c0);
  uVar3 = _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_contentView),PTR_s_frame_00036418);
  _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_contentView),PTR_s_frame_00036418);
  uVar4 = *(undefined8 *)(local_1d0 + (long)_windowWidth);
  uVar10 = *(undefined8 *)(local_1d0 + (long)_windowHeight);
  uVar3 = _CGRectMake(uVar3);
  _objc_msgSend(uVar3,dVar8,uVar4,uVar10,*(undefined8 *)(local_1d0 + (long)_contentView),
                PTR_s_setFrame__00036250);
  dVar7 = (double)_objc_msgSend(local_1d0,PTR_s_cornerRadius_000364e8);
  if (dVar7 == 0.0) {
    local_b40 = 0x4014000000000000;
  }
  else {
    local_b40 = _objc_msgSend(local_1d0,PTR_s_cornerRadius_000364e8);
  }
  _objc_msgSend(*(undefined8 *)(local_1d0 + (long)_contentView),PTR_s_layer_000360b0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_b40,uVar3,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00030048 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



// ===== _UIInterfaceOrientationIsLandscape @ 000128c4 =====

bool _UIInterfaceOrientationIsLandscape(long param_1)

{
  return param_1 == 4 || param_1 == 3;
}



// ===== _CGSizeMake @ 00012904 =====

undefined1  [16] _CGSizeMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== prefersStatusBarHidden @ 00012930 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::prefersStatusBarHidden(ID param_1,SEL param_2)

{
  bool bVar1;
  
  bVar1 = statusBarHidden(param_1,(SEL)PTR_s_statusBarHidden_000364f0);
  return bVar1 & 1;
}



// ===== preferredStatusBarStyle @ 0001296c =====

/* Function Stack Size: 0x10 bytes */

long_long SCLAlertView::preferredStatusBarStyle(ID param_1,SEL param_2)

{
  long_long lVar1;
  
  lVar1 = statusBarStyle(param_1,(SEL)PTR_s_statusBarStyle_000364f8);
  return lVar1;
}



// ===== handleTap: @ 000129a0 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x18 bytes */

void SCLAlertView::handleTap_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  ulong local_148;
  ulong local_140;
  undefined1 auStack_110 [8];
  long local_108;
  long *local_100;
  undefined8 local_d0;
  byte local_c1;
  undefined8 local_c0;
  SEL local_b8;
  ID local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00030048;
  local_c0 = 0;
  local_b8 = param_2;
  local_b0 = param_1;
  _objc_storeStrong(&local_c0,param_3);
  if ((*(byte *)(local_b0 + (long)_shouldDismissOnTapOutside) & 1) != 0) {
    local_c1 = *(byte *)(local_b0 + (long)_shouldDismissOnTapOutside) & 1;
    _memset(auStack_110,0,0x40);
    uVar1 = _objc_retain(*(undefined8 *)(local_b0 + (long)_inputs));
    local_148 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                              auStack_a8,0x10);
    if (local_148 != 0) {
      lVar3 = *local_100;
      local_140 = 0;
      do {
        do {
          if (*local_100 != lVar3) {
            _objc_enumerationMutation(uVar1);
          }
          local_d0 = *(undefined8 *)(local_108 + local_140 * 8);
          uVar2 = _objc_msgSend(local_d0,PTR_s_isEditing_00036500);
          if ((uVar2 & 1) != 0) {
            _objc_msgSend(local_d0,PTR_s_resignFirstResponder_00036508);
            local_c1 = 0;
          }
          local_140 = local_140 + 1;
        } while (local_140 < local_148);
        local_148 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                                  auStack_a8,0x10);
        local_140 = 0;
      } while (local_148 != 0);
    }
    _objc_release(uVar1);
    if ((local_c1 & 1) != 0) {
      hideView(local_b0,(SEL)PTR_s_hideView_000361d8);
    }
  }
  _objc_storeStrong(&local_c0,0);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ===== setShouldDismissOnTapOutside: @ 00012bd4 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setShouldDismissOnTapOutside_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  ID IVar2;
  
  *(byte *)(param_1 + (long)_shouldDismissOnTapOutside) = (byte)param_3 & 1;
  if ((*(byte *)(param_1 + (long)_shouldDismissOnTapOutside) & 1) != 0) {
    uVar1 = _objc_alloc(PTR__OBJC_CLASS___UITapGestureRecognizer_00036cd0);
    IVar2 = _objc_msgSend(uVar1,PTR_s_initWithTarget_action__00036518,param_1,
                          PTR_s_handleTap__00036510);
    setGestureRecognizer_(param_1,(SEL)PTR_s_setGestureRecognizer__00036520,IVar2);
    _objc_release(IVar2);
    _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),
                  PTR_s_addGestureRecognizer__00036528,
                  *(undefined8 *)(param_1 + (long)_gestureRecognizer));
  }
  return;
}



// ===== disableInteractivePopGesture @ 00012cd0 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::disableInteractivePopGesture(ID param_1,SEL param_2)

{
  ID IVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  uVar4 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  uVar5 = _objc_msgSend(PTR__OBJC_CLASS___UINavigationController_00036cd8,PTR_s_class_00036530);
  uVar3 = _objc_msgSend(uVar4,PTR_s_isKindOfClass__00036538,uVar5);
  _objc_release(uVar4);
  if ((uVar3 & 1) == 0) {
    uVar5 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    _objc_msgSend(uVar5,PTR_s_navigationController_00036540);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar4 = local_28;
    local_28 = uVar6;
    _objc_release(uVar4);
    _objc_release(uVar5);
  }
  else {
    uVar5 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    uVar4 = local_28;
    local_28 = uVar5;
    _objc_release(uVar4);
  }
  uVar7 = _objc_msgSend(local_28,PTR_s_respondsToSelector__00036550,
                        PTR_s_interactivePopGestureRecognizer_00036548);
  if ((uVar7 & 1) != 0) {
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    bVar2 = _objc_msgSend(uVar4,PTR_s_isEnabled_00036558);
    *(byte *)(local_18 + (long)_restoreInteractivePopGestureEnabled) = bVar2 & 1;
    _objc_release(uVar4);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_delegate_00036560);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_storeWeak(local_18 + (long)_restoreInteractivePopGestureDelegate,uVar5);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setEnabled__00036568,0);
    _objc_release(uVar4);
    IVar1 = local_18;
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setDelegate__00036570,IVar1);
    _objc_release(uVar4);
  }
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== restoreInteractivePopGesture @ 00012f60 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::restoreInteractivePopGesture(ID param_1,SEL param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  uVar3 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  uVar4 = _objc_msgSend(PTR__OBJC_CLASS___UINavigationController_00036cd8,PTR_s_class_00036530);
  uVar2 = _objc_msgSend(uVar3,PTR_s_isKindOfClass__00036538,uVar4);
  _objc_release(uVar3);
  if ((uVar2 & 1) == 0) {
    uVar4 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    _objc_msgSend(uVar4,PTR_s_navigationController_00036540);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_28;
    local_28 = uVar5;
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  else {
    uVar4 = _objc_loadWeakRetained(local_18 + (long)_rootViewController);
    uVar3 = local_28;
    local_28 = uVar4;
    _objc_release(uVar3);
  }
  uVar6 = _objc_msgSend(local_28,PTR_s_respondsToSelector__00036550,
                        PTR_s_interactivePopGestureRecognizer_00036548);
  if ((uVar6 & 1) != 0) {
    bVar1 = *(byte *)(local_18 + (long)_restoreInteractivePopGestureEnabled);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar3,PTR_s_setEnabled__00036568,bVar1 & 1);
    _objc_release(uVar3);
    uVar3 = _objc_loadWeakRetained(local_18 + (long)_restoreInteractivePopGestureDelegate);
    _objc_msgSend(local_28,PTR_s_interactivePopGestureRecognizer_00036548);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setDelegate__00036570,uVar3);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setTitleFontFamily:withSize: @ 0001316c =====

/* Function Stack Size: 0x20 bytes */

void SCLAlertView::setTitleFontFamily_withSize_(ID param_1,SEL param_2,ID param_3,double param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setTitleFontFamily_(local_18,(SEL)PTR_s_setTitleFontFamily__00036578,local_28);
  _objc_msgSend(param_4,local_18,PTR_s_setTitleFontSize__00036580);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_titleFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,*(undefined8 *)(local_18 + (long)_titleFontFamily)
               );
  uVar1 = _objc_retainAutoreleasedReturnValue();
  labelTitle(local_18,(SEL)PTR_s_labelTitle_000361c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setBodyTextFontFamily:withSize: @ 00013294 =====

/* Function Stack Size: 0x20 bytes */

void SCLAlertView::setBodyTextFontFamily_withSize_(ID param_1,SEL param_2,ID param_3,double param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setBodyTextFontFamily_(local_18,(SEL)PTR_s_setBodyTextFontFamily__00036588,local_28);
  _objc_msgSend(param_4,local_18,PTR_s_setBodyFontSize__00036590);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_bodyFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(local_18 + (long)_bodyTextFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  viewText(local_18,(SEL)PTR_s_viewText_000361d0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setButtonsTextFontFamily:withSize: @ 000133bc =====

/* Function Stack Size: 0x20 bytes */

void SCLAlertView::setButtonsTextFontFamily_withSize_
               (ID param_1,SEL param_2,ID param_3,double param_4)

{
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setButtonsFontFamily_(local_18,(SEL)PTR_s_setButtonsFontFamily__00036598,local_28);
  _objc_msgSend(param_4,local_18,PTR_s_setButtonsFontSize__000365a0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setBackgroundViewColor: @ 00013448 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setBackgroundViewColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(local_18 + (long)_backgroundViewColor,local_28);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_circleViewBackground),
                PTR_s_setBackgroundColor__000361f0,
                *(undefined8 *)(local_18 + (long)_backgroundViewColor));
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_setBackgroundColor__000361f0,
                *(undefined8 *)(local_18 + (long)_backgroundViewColor));
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_viewText),PTR_s_setBackgroundColor__000361f0,
                *(undefined8 *)(local_18 + (long)_backgroundViewColor));
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setSoundURL: @ 00013570 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setSoundURL_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(local_18 + (long)_soundURL,local_28);
  _AudioServicesDisposeSystemSoundID(*(undefined4 *)(local_18 + (long)_soundID));
  _AudioServicesCreateSystemSoundID
            (*(undefined8 *)(local_18 + (long)_soundURL),local_18 + (long)_soundID);
  _AudioServicesPlaySystemSound(*(undefined4 *)(local_18 + (long)_soundID));
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setSubTitleHeight: @ 00013644 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setSubTitleHeight_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_subTitleHeight) = param_3;
  return;
}



// ===== addActivityIndicatorView @ 00013674 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::addActivityIndicatorView(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UIActivityIndicatorView_00036ce0);
  uVar1 = _objc_msgSend(uVar1,PTR_s_initWithActivityIndicatorStyle__000365a8,0);
  uVar2 = *(undefined8 *)(param_1 + (long)_activityIndicatorView);
  *(undefined8 *)(param_1 + (long)_activityIndicatorView) = uVar1;
  _objc_release(uVar2);
  dVar3 = _kCircleHeight / 2.0 - _kActivityIndicatorHeight / 2.0;
  dVar4 = _kActivityIndicatorHeight;
  dVar5 = _kActivityIndicatorHeight;
  uVar1 = _CGRectMake(_kCircleHeight / 2.0 - _kActivityIndicatorHeight / 2.0);
  _objc_msgSend(uVar1,dVar3,dVar4,dVar5,*(undefined8 *)(param_1 + (long)_activityIndicatorView),
                PTR_s_setFrame__00036250);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_addSubview__00036248,
                *(undefined8 *)(param_1 + (long)_activityIndicatorView));
  return;
}



// ===== addCustomView: @ 000137c8 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addCustomView_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  double dVar3;
  double in_d3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  IVar2 = local_18;
  _objc_msgSend(local_28,PTR_s_bounds_000360a8);
  dVar3 = windowHeight(IVar2,(SEL)PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar3 + in_d3 + 10.0,IVar2,PTR_s_setWindowHeight__000363c0);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_28);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_customViews),PTR_s_addObject__000365b0,local_28);
  uVar1 = _objc_retain(local_28);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== addSwitchViewWithLabel: @ 000138f0 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addSwitchViewWithLabel_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 local_30;
  long local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = _objc_alloc(PTR_SCLSwitchView_00036ce8);
  windowWidth(local_18,(SEL)PTR_s_windowWidth_000365b8);
  dVar5 = 31.0;
  uVar3 = _CGRectMake(0);
  local_30 = _objc_msgSend(uVar3,uVar1,PTR_s_initWithFrame__000361e0);
  IVar2 = local_18;
  _objc_msgSend(local_30,PTR_s_bounds_000360a8);
  dVar4 = windowHeight(IVar2,(SEL)PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar4 + dVar5 + 10.0,IVar2,PTR_s_setWindowHeight__000363c0);
  if (local_28 != 0) {
    _objc_msgSend(local_30,PTR_s_setLabelText__000365c0,local_28);
  }
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_30);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_addObject__000365b0,local_30);
  uVar1 = _objc_retain(local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== addTextField: @ 00013ac0 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addTextField_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  double dVar4;
  double in_d3;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_30;
  long local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  addObservers(local_18,(SEL)PTR_s_addObservers_000365c8);
  uVar1 = _objc_alloc(PTR_SCLTextView_00036cf0);
  local_30 = _objc_msgSend(uVar1,PTR_s_init_00036218);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_bodyFontSize),PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(local_18 + (long)_bodyTextFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_30,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(local_30,PTR_s_setDelegate__00036570,local_18);
  IVar3 = local_18;
  local_50 = _objc_msgSend(local_30,PTR_s_bounds_000360a8);
  dVar4 = (double)_objc_msgSend(IVar3,PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar4 + in_d3 + 10.0,IVar3,PTR_s_setWindowHeight__000363c0);
  if (local_28 != 0) {
    _objc_msgSend(local_30,PTR_s_setPlaceholder__000365d0,local_28);
  }
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_30);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_addObject__000365b0,local_30);
  uVar2 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_count_000365d8);
  if (1 < uVar2) {
    local_58 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_indexOfObject__000365e0
                             ,local_30);
    _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_objectAtIndexedSubscript__000365e8
                  ,local_58 + -1);
    local_60 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_60,PTR_s_setReturnKeyType__000365f0,4);
    _objc_storeStrong(&local_60,0);
  }
  uVar1 = _objc_retain(local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar3 = _objc_autoreleaseReturnValue(uVar1);
  return IVar3;
}



// ===== addCustomTextField: @ 00013da8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::addCustomTextField_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ulong uVar2;
  double dVar3;
  double in_d3;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  IVar1 = local_18;
  local_48 = _objc_msgSend(local_28,PTR_s_bounds_000360a8);
  dVar3 = windowHeight(IVar1,(SEL)PTR_s_windowHeight_000364e0);
  _objc_msgSend(dVar3 + in_d3 + 10.0,IVar1,PTR_s_setWindowHeight__000363c0);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_contentView),PTR_s_addSubview__00036248,local_28);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_addObject__000365b0,local_28);
  uVar2 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_count_000365d8);
  if (1 < uVar2) {
    local_50 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_indexOfObject__000365e0
                             ,local_28);
    _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_objectAtIndexedSubscript__000365e8
                  ,local_50 + -1);
    local_58 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_58,PTR_s_setReturnKeyType__000365f0,4);
    _objc_storeStrong(&local_58,0);
  }
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== textFieldShouldReturn: @ 00013f78 =====

/* Function Stack Size: 0x18 bytes */

bool SCLAlertView::textFieldShouldReturn_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  long local_30;
  long local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  lVar1 = local_28;
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_lastObject_000365f8);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 == lVar2) {
    _objc_msgSend(local_28,PTR_s_resignFirstResponder_00036508);
  }
  else {
    local_30 = _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_indexOfObject__000365e0
                             ,local_28);
    _objc_msgSend(*(undefined8 *)(local_18 + (long)_inputs),PTR_s_objectAtIndexedSubscript__000365e8
                  ,local_30 + 1);
    local_38 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_38,PTR_s_becomeFirstResponder_00036600);
    _objc_storeStrong(&local_38,0);
  }
  _objc_storeStrong(&local_28,0);
  return 0;
}



// ===== keyboardWillShow: @ 000140cc =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::keyboardWillShow_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined *puVar2;
  undefined *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined *local_40;
  undefined8 local_38;
  uint local_2c;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  bVar1 = (*(byte *)(local_18 + (long)_keyboardIsVisible) & 1) != 0;
  if (!bVar1) {
    local_58 = PTR___NSConcreteStackBlock_00030038;
    local_50 = 0xc2000000;
    local_4c = 0;
    local_48 = ___33__SCLAlertView_keyboardWillShow___block_invoke;
    local_40 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_38 = _objc_retain(local_18);
    _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations__00036608,&local_58
                 );
    *(undefined1 *)(local_18 + (long)_keyboardIsVisible) = 1;
    _objc_storeStrong(&local_38,0);
  }
  local_2c = (uint)bVar1;
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___33-[SCLAlertView_keyboardWillShow:]_block_invoke @ 000141f8 =====

void ___33__SCLAlertView_keyboardWillShow___block_invoke
               (undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2 - 120.0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}



// ===== ___copy_helper_block_e8_32s @ 000142e8 =====

void ___copy_helper_block_e8_32s(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  _objc_storeStrong(param_1 + 0x20,uVar1);
  return;
}



// ===== ___destroy_helper_block_e8_32s @ 00014324 =====

void ___destroy_helper_block_e8_32s(long param_1)

{
  _objc_storeStrong(param_1 + 0x20,0);
  return;
}



// ===== keyboardWillHide: @ 00014354 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::keyboardWillHide_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined *puVar2;
  undefined *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  code *local_48;
  undefined *local_40;
  undefined8 local_38;
  uint local_2c;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  bVar1 = (*(byte *)(local_18 + (long)_keyboardIsVisible) & 1) != 0;
  if (bVar1) {
    local_58 = PTR___NSConcreteStackBlock_00030038;
    local_50 = 0xc2000000;
    local_4c = 0;
    local_48 = ___33__SCLAlertView_keyboardWillHide___block_invoke;
    local_40 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_38 = _objc_retain(local_18);
    _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations__00036608,&local_58
                 );
    *(undefined1 *)(local_18 + (long)_keyboardIsVisible) = 0;
    _objc_storeStrong(&local_38,0);
  }
  local_2c = (uint)!bVar1;
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___33-[SCLAlertView_keyboardWillHide:]_block_invoke @ 0001447c =====

void ___33__SCLAlertView_keyboardWillHide___block_invoke
               (undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2 + 120.0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}



// ===== addButton: @ 0001456c =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addButton_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  double in_d3;
  ulong local_1b8;
  ulong local_1b0;
  undefined1 auStack_110 [8];
  long local_108;
  long *local_100;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  SEL local_b8;
  ID local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00030048;
  local_c0 = 0;
  local_b8 = param_2;
  local_b0 = param_1;
  _objc_storeStrong(&local_c0,param_3);
  uVar1 = _objc_alloc(PTR_SCLButton_00036cf8);
  windowWidth(local_b0,(SEL)PTR_s_windowWidth_000365b8);
  local_c8 = _objc_msgSend(uVar1,PTR_s_initWithWindowWidth__00036350);
  _objc_msgSend(local_c8,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setMasksToBounds__00036468,1);
  _objc_release(uVar1);
  _objc_msgSend(local_c8,PTR_s_setTitle_forState__00036610,local_c0,0);
  _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttonsFontSize),PTR__OBJC_CLASS___UIFont_00036c70
                ,PTR_s_fontWithName_size__00036228,
                *(undefined8 *)(local_b0 + (long)_buttonsFontFamily));
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_c8,PTR_s_titleLabel_00036618);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(local_b0 + (long)_contentView),PTR_s_addSubview__00036248,local_c8);
  _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttons),PTR_s_addObject__000365b0,local_c8);
  IVar4 = local_b0;
  if ((*(byte *)(local_b0 + (long)_horizontalButtons) & 1) == 0) {
    _objc_msgSend(local_c8,PTR_s_frame_00036418);
    dVar8 = (double)_objc_msgSend(IVar4,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar8 + in_d3 + 10.0,IVar4,PTR_s_setWindowHeight__000363c0);
  }
  else {
    _memset(auStack_110,0,0x40);
    uVar1 = _objc_retain(*(undefined8 *)(local_b0 + (long)_buttons));
    local_1b8 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                              auStack_a8,0x10);
    if (local_1b8 != 0) {
      lVar6 = *local_100;
      local_1b0 = 0;
      do {
        do {
          if (*local_100 != lVar6) {
            _objc_enumerationMutation(uVar1);
          }
          uVar5 = *(undefined8 *)(local_108 + local_1b0 * 8);
          local_d0 = uVar5;
          uVar7 = _objc_msgSend(local_b0,PTR_s_windowWidth_000365b8);
          uVar2 = _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttons),PTR_s_count_000365d8);
          _objc_msgSend(uVar7,uVar5,PTR_s_adjustWidthWithWindowWidth_numbe_00036620,uVar2);
          local_1b0 = local_1b0 + 1;
        } while (local_1b0 < local_1b8);
        local_1b8 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_110,
                                  auStack_a8,0x10);
        local_1b0 = 0;
      } while (local_1b8 != 0);
    }
    _objc_release(uVar1);
    uVar3 = _objc_msgSend(*(undefined8 *)(local_b0 + (long)_buttons),PTR_s_count_000365d8);
    IVar4 = local_b0;
    if (uVar3 < 2) {
      _objc_msgSend(local_c8,PTR_s_frame_00036418);
      dVar8 = (double)_objc_msgSend(IVar4,PTR_s_windowHeight_000364e0);
      _objc_msgSend(dVar8 + in_d3 + 10.0,IVar4,PTR_s_setWindowHeight__000363c0);
    }
  }
  uVar1 = _objc_retain(local_c8);
  _objc_storeStrong(&local_c8,0);
  _objc_storeStrong(&local_c0,0);
  IVar4 = _objc_autoreleaseReturnValue(uVar1);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar4;
}



// ===== addDoneButtonWithTitle: @ 00014a74 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::addDoneButtonWithTitle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  addButton_(local_18,(SEL)PTR_s_addButton__00036628,local_28);
  local_30 = _objc_retainAutoreleasedReturnValue();
  if (*(long *)(local_18 + (long)_completeButtonFormatBlock) != 0) {
    _objc_msgSend(local_30,PTR_s_setCompleteButtonFormatBlock__00036630,
                  *(undefined8 *)(local_18 + (long)_completeButtonFormatBlock));
  }
  _objc_msgSend(local_30,PTR_s_addTarget_action_forControlEvent_00036638,local_18,
                PTR_s_hideView_000361d8,0x40);
  uVar1 = _objc_retain(local_30);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== addButton:actionBlock: @ 00014b7c =====

/* Function Stack Size: 0x20 bytes */

ID SCLAlertView::addButton_actionBlock_
             (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 local_38;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3,param_3,param_4,param_5);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  addButton_(local_18,(SEL)PTR_s_addButton__00036628,local_28);
  local_38 = _objc_retainAutoreleasedReturnValue();
  if (*(long *)(local_18 + (long)_buttonFormatBlock) != 0) {
    _objc_msgSend(local_38,PTR_s_setButtonFormatBlock__00036640,
                  *(undefined8 *)(local_18 + (long)_buttonFormatBlock));
  }
  _objc_msgSend(local_38,PTR_s_setActionType__00036648,2);
  _objc_msgSend(local_38,PTR_s_setActionBlock__00036650,local_30);
  _objc_msgSend(local_38,PTR_s_addTarget_action_forControlEvent_00036638,local_18,
                PTR_s_buttonTapped__00036658,0x40);
  uVar1 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== addButton:validationBlock:actionBlock: @ 00014ce8 =====

/* Function Stack Size: 0x28 bytes */

ID SCLAlertView::addButton_validationBlock_actionBlock_
             (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5,ID param_6,
             undefined4 param_7)

{
  undefined8 uVar1;
  ID IVar2;
  undefined4 uVar3;
  undefined8 local_40;
  ID local_38;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  uVar3 = param_5;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  addButton_actionBlock_
            (local_18,(SEL)PTR_s_addButton_actionBlock__00036660,local_28,local_38,uVar3);
  local_40 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_40,PTR_s_setValidationBlock__00036668,local_30);
  uVar1 = _objc_retain(local_40);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== addButton:target:selector: @ 00014dfc =====

/* Function Stack Size: 0x28 bytes */

ID SCLAlertView::addButton_target_selector_
             (ID param_1,SEL param_2,ID param_3,ID param_4,SEL param_5)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 local_40;
  SEL local_38;
  undefined8 local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = param_5;
  addButton_(local_18,(SEL)PTR_s_addButton__00036628,local_28);
  local_40 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_40,PTR_s_setActionType__00036648,1);
  _objc_msgSend(local_40,PTR_s_setTarget__00036670,local_30);
  _objc_msgSend(local_40,PTR_s_setSelector__00036678,local_38);
  _objc_msgSend(local_40,PTR_s_addTarget_action_forControlEvent_00036638,local_18,
                PTR_s_buttonTapped__00036658,0x40);
  uVar1 = _objc_retain(local_40);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== buttonTapped: @ 00014f3c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::buttonTapped_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint local_4c;
  undefined8 local_40;
  undefined4 local_38;
  byte local_31;
  long local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_msgSend(_buttonTimer,PTR_s_cancelTimer_00036680);
  _objc_msgSend(local_28,PTR_s_validationBlock_00036688);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  local_31 = 0;
  local_4c = 0;
  if (lVar1 != 0) {
    _objc_msgSend(local_28,PTR_s_validationBlock_00036688);
    local_30 = _objc_retainAutoreleasedReturnValue();
    local_31 = 1;
    local_4c = (**(code **)(local_30 + 0x10))();
    local_4c = local_4c ^ 1;
  }
  if ((local_31 & 1) != 0) {
    _objc_release(local_30);
  }
  _objc_release(lVar1);
  if ((local_4c & 1) == 0) {
    lVar1 = _objc_msgSend(local_28,PTR_s_actionType_00036690);
    if (lVar1 == 2) {
      _objc_msgSend(local_28,PTR_s_actionBlock_00036698);
      lVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      if (lVar1 != 0) {
        _objc_msgSend(local_28,PTR_s_actionBlock_00036698);
        lVar1 = _objc_retainAutoreleasedReturnValue();
        (**(code **)(lVar1 + 0x10))();
        _objc_release(lVar1);
      }
    }
    else {
      lVar1 = _objc_msgSend(local_28,PTR_s_actionType_00036690);
      if (lVar1 == 1) {
        uVar2 = _objc_alloc(PTR__OBJC_CLASS___UIControl_00036d00);
        uVar2 = _objc_msgSend(uVar2,PTR_s_init_00036218);
        local_40 = uVar2;
        uVar3 = _objc_msgSend(local_28,PTR_s_selector_000366a0);
        _objc_msgSend(local_28,PTR_s_target_000366a8);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(uVar2,PTR_s_sendAction_to_forEvent__000366b0,uVar3,uVar4,0);
        _objc_release(uVar4);
        _objc_storeStrong(&local_40,0);
      }
      else {
        _NSLog(&cf_Unknownactiontypeforbutton);
      }
    }
    uVar5 = _objc_msgSend(local_18,PTR_s_isVisible_000366b8);
    if ((uVar5 & 1) != 0) {
      _objc_msgSend(local_18,PTR_s_hideView_000361d8);
    }
    local_38 = 0;
  }
  else {
    local_38 = 1;
  }
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== addTimerToButtonIndex:reverse: @ 000151e4 =====

/* Function Stack Size: 0x1c bytes */

void SCLAlertView::addTimerToButtonIndex_reverse_
               (ID param_1,SEL param_2,long_long param_3,bool param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong local_88;
  ulong local_80;
  
  local_80 = param_3;
  if ((long)param_3 < 0) {
    local_80 = 0;
  }
  local_88 = _objc_msgSend(*(undefined8 *)(param_1 + (long)_buttons),PTR_s_count_000365d8);
  if (local_80 < local_88) {
    local_88 = local_80;
  }
  uVar1 = _objc_alloc(PTR_SCLTimerDisplay_00036d08);
  uVar3 = 0x4014000000000000;
  uVar2 = _CGPointMake();
  uVar2 = _objc_msgSend(uVar2,uVar3,0x402a000000000000,0x4010000000000000,uVar1,
                        PTR_s_initWithOrigin_radius_lineWidth__000361f8);
  uVar1 = _buttonTimer;
  _buttonTimer = uVar2;
  _objc_release(uVar1);
  _objc_msgSend(_buttonTimer,PTR_s_setButtonIndex__000366c0,local_88);
  _objc_msgSend(_buttonTimer,PTR_s_setReverse__000366c8,(byte)param_4 & 1);
  return;
}



// ===== _CGPointMake @ 00015364 =====

undefined1  [16] _CGPointMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== showTitle:image:color:title:subTitle:duration:completeText:style: @ 00015390 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x50 bytes */

ID SCLAlertView::showTitle_image_color_title_subTitle_duration_completeText_style_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
             double param_8,ID param_9,long_long param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ID IVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined8 in_d1;
  double dVar12;
  undefined8 in_d2;
  double in_d3;
  ulong local_708;
  ulong local_700;
  ulong local_6b0;
  ulong local_6a8;
  undefined8 local_638;
  undefined *local_418;
  undefined4 local_410;
  undefined4 local_40c;
  code *local_408;
  undefined *local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined1 auStack_3e0 [8];
  long local_3d8;
  long *local_3d0;
  undefined8 local_3a0;
  undefined1 auStack_398 [8];
  long local_390;
  long *local_388;
  undefined8 local_358;
  undefined8 local_330;
  undefined8 uStack_328;
  double local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  double local_2f8;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  double local_2b8;
  undefined8 uStack_2b0;
  double local_2a8;
  undefined8 local_2a0;
  double local_298;
  undefined8 local_290;
  double local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  double local_268;
  undefined8 local_260;
  undefined8 local_258 [5];
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  double dStack_218;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  double dStack_1d0;
  long_long local_1c8;
  long local_1c0;
  double local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  SEL local_188;
  ID local_180;
  undefined1 auStack_178 [128];
  undefined1 auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_00030048;
  local_190 = 0;
  local_188 = param_2;
  local_180 = param_1;
  _objc_storeStrong(&local_190,param_3);
  local_198 = 0;
  _objc_storeStrong(&local_198,param_4);
  local_1a0 = 0;
  _objc_storeStrong(&local_1a0,param_5);
  local_1a8 = 0;
  _objc_storeStrong(&local_1a8,param_6);
  local_1b0 = 0;
  _objc_storeStrong(&local_1b0,param_7);
  local_1c0 = 0;
  local_1b8 = param_8;
  _objc_storeStrong(&local_1c0,param_9);
  local_1c8 = param_10;
  if ((*(byte *)(local_180 + (long)_usingNewWindow) & 1) == 0) {
    _objc_storeWeak(local_180 + (long)_rootViewController,local_190);
    disableInteractivePopGesture(local_180,(SEL)PTR_s_disableInteractivePopGesture_000366d8);
    _objc_msgSend(local_190,PTR_s_view_00036410);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    local_230 = _objc_msgSend(uVar1,PTR_s_bounds_000360a8);
    uStack_228 = in_d1;
    local_220 = in_d2;
    dStack_218 = in_d3;
    _objc_msgSend(local_180,PTR_s_backgroundView_000364c8);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_230,uVar2,PTR_s_setFrame__00036250);
    _objc_release(uVar2);
    _objc_release(uVar1);
    uVar1 = _objc_loadWeakRetained(local_180 + (long)_rootViewController);
    _objc_msgSend(uVar1,PTR_s_addChildViewController__000366e0,local_180);
    _objc_release(uVar1);
    uVar1 = _objc_loadWeakRetained(local_180 + (long)_rootViewController);
    _objc_msgSend(uVar1,PTR_s_view_00036410);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_addSubview__00036248,
                  *(undefined8 *)(local_180 + (long)_backgroundView));
    _objc_release(uVar2);
    _objc_release(uVar1);
    uVar1 = _objc_loadWeakRetained(local_180 + (long)_rootViewController);
    _objc_msgSend(uVar1,PTR_s_view_00036410);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_180,PTR_s_view_00036410);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_addSubview__00036248,uVar3);
    _objc_release(uVar3);
    _objc_release(uVar2);
    _objc_release(uVar1);
    uVar1 = uStack_228;
    uVar2 = local_220;
    dVar12 = dStack_218;
  }
  else {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_keyWindow_000360a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_180,PTR_s_setPreviousWindow__000366d0,uVar2);
    _objc_release(uVar2);
    _objc_release(uVar1);
    local_1e8 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_SCLAlertWindow),
                              PTR_s_bounds_000360a8);
    uStack_1e0 = in_d1;
    local_1d8 = in_d2;
    dStack_1d0 = in_d3;
    _objc_msgSend(local_180,PTR_s_backgroundView_000364c8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_1e8,uVar1,PTR_s_setFrame__00036250);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_SCLAlertWindow),PTR_s_addSubview__00036248,
                  *(undefined8 *)(local_180 + (long)_backgroundView));
    uVar1 = uStack_1e0;
    uVar2 = local_1d8;
    dVar12 = dStack_1d0;
  }
  _objc_msgSend(local_180,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  _objc_msgSend(local_180,PTR_s_setBackground_000366f0);
  local_258[0] = 0;
  local_260 = 0;
  switch(local_1c8) {
  case 0:
    uVar1 = 0x3fe6b6b6b6b6b6b7;
    uVar2 = 0x3fdcdcdcdcdcdcdd;
    dVar12 = 1.0;
    _objc_msgSend(0x3fc1111111111111,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfCheckmark_000366f8);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 1:
    uVar1 = 0x3fc3939393939394;
    uVar2 = 0x3fc6969696969697;
    dVar12 = 1.0;
    _objc_msgSend(0x3fe8383838383838,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfCross_00036700);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 2:
    uVar1 = 0x3fdcdcdcdcdcdcdd;
    uVar2 = 0x3fdd5d5d5d5d5d5d;
    dVar12 = 1.0;
    _objc_msgSend(0x3fdc9c9c9c9c9c9d,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfNotice_00036708);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 3:
    uVar1 = 0x3fea3a3a3a3a3a3a;
    uVar2 = 0x3fb0101010101010;
    dVar12 = 1.0;
    _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfWarning_00036710);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 4:
    uVar1 = 0x3fd999999999999a;
    uVar2 = 0x3fe7f7f7f7f7f7f8;
    dVar12 = 1.0;
    _objc_msgSend(0x3fc4141414141414,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfInfo_00036718);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 5:
    uVar1 = 0x3fc4949494949495;
    uVar2 = 0x3ff0000000000000;
    dVar12 = 1.0;
    _objc_msgSend(0x3fe4949494949495,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfEdit_00036720);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 6:
    uVar1 = 0x3fb2121212121212;
    uVar2 = 0x3fd7575757575757;
    dVar12 = 1.0;
    _objc_msgSend(0x3fdb1b1b1b1b1b1b,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    break;
  case 7:
    uVar1 = 0x3fdcdcdcdcdcdcdd;
    uVar2 = 0x3fdd5d5d5d5d5d5d;
    dVar12 = 1.0;
    _objc_msgSend(0x3fdc9c9c9c9c9c9d,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_258[0];
    local_258[0] = uVar4;
    _objc_release(uVar3);
    _objc_msgSend(PTR_SCLAlertViewStyleKit_00036c90,PTR_s_imageOfQuestion_00036728);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar3 = local_260;
    local_260 = uVar4;
    _objc_release(uVar3);
    break;
  case 8:
    _objc_storeStrong(local_258,local_1a0);
    _objc_storeStrong(&local_260,local_198);
    IVar8 = local_180;
    dVar11 = (double)_objc_msgSend(local_180,PTR_s_circleIconHeight_00036730);
    uVar1 = 0x4000000000000000;
    _objc_msgSend(dVar11 * 2.0,IVar8,PTR_s_setCircleIconHeight__000363b0);
  }
  if (*(long *)(local_180 + (long)_customViewColor) != 0) {
    _objc_storeStrong(local_258,*(undefined8 *)(local_180 + (long)_customViewColor));
  }
  uVar3 = local_1a8;
  _objc_msgSend(PTR__OBJC_CLASS___NSCharacterSet_00036d10,
                PTR_s_whitespaceAndNewlineCharacterSet_00036738);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_stringByTrimmingCharactersInSet__00036740,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar3,PTR_s_length_00036748);
  _objc_release(uVar3);
  _objc_release(uVar4);
  IVar8 = local_180;
  uVar3 = local_1a8;
  if (lVar5 == 0) {
    local_280 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_labelTitle),PTR_s_frame_00036418);
    dVar11 = dVar12;
    local_278 = uVar1;
    local_270 = uVar2;
    local_268 = dVar12;
    dVar10 = (double)_objc_msgSend(IVar8,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar10 - dVar12,IVar8,PTR_s_setWindowHeight__000363c0);
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_labelTitle),PTR_s_removeFromSuperview_00036750)
    ;
    _objc_storeStrong(local_180 + (long)_labelTitle,0);
    uVar1 = 0x4034000000000000;
    *(double *)(local_180 + (long)_subTitleY) = _kCircleHeight - 20.0;
  }
  else {
    _objc_msgSend(local_180,PTR_s_labelTitle_000361c0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_setText__000361c8,uVar3);
    _objc_release(uVar4);
    dVar11 = dVar12;
  }
  uVar3 = local_1b0;
  _objc_msgSend(PTR__OBJC_CLASS___NSCharacterSet_00036d10,
                PTR_s_whitespaceAndNewlineCharacterSet_00036738);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_stringByTrimmingCharactersInSet__00036740,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar3,PTR_s_length_00036748);
  _objc_release(uVar3);
  _objc_release(uVar4);
  if (lVar5 == 0) {
    _objc_msgSend(0,local_180,PTR_s_setSubTitleHeight__000363a8);
    IVar8 = local_180;
    local_310 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_frame_00036418);
    local_308 = uVar1;
    local_300 = uVar2;
    local_2f8 = dVar11;
    dVar12 = (double)_objc_msgSend(IVar8,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar12 - dVar11,IVar8,PTR_s_setWindowHeight__000363c0);
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_removeFromSuperview_00036750);
    _objc_storeStrong(local_180 + (long)_viewText,0);
    dVar12 = *(double *)(local_180 + (long)_windowWidth) - 24.0;
    uVar2 = 0x4042800000000000;
    uVar1 = _kTitleHeight;
    local_330 = _CGRectMake(0x4028000000000000);
    uStack_328 = uVar2;
    local_320 = dVar12;
    uStack_318 = uVar1;
    _objc_msgSend(local_330,uVar2,dVar12,uVar1,*(undefined8 *)(local_180 + (long)_labelTitle),
                  PTR_s_setFrame__00036250);
  }
  else {
    if (*(long *)(local_180 + (long)_attributedFormatBlock) == 0) {
      _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_setText__000361c8,local_1b0);
    }
    else {
      _objc_msgSend(*(undefined8 *)(local_180 + (long)_bodyFontSize),
                    PTR__OBJC_CLASS___UIFont_00036c70,PTR_s_fontWithName_size__00036228,
                    *(undefined8 *)(local_180 + (long)_bodyTextFontFamily));
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_180,PTR_s_viewText_000361d0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
      _objc_release(uVar2);
      _objc_release(uVar1);
      _objc_msgSend(local_180,PTR_s_attributedFormatBlock_00036758);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar5 + 0x10))(lVar5,local_1b0);
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(*(undefined8 *)(local_180 + (long)_viewText),PTR_s_setAttributedText__00036760,
                    uVar1);
      _objc_release(uVar1);
      _objc_release(lVar5);
    }
    dVar12 = 1.79769313486232e+308;
    local_290 = _CGSizeMake(*(double *)(local_180 + (long)_windowWidth) - 24.0);
    local_288 = dVar12;
    local_2a0 = _objc_msgSend(local_290,*(undefined8 *)(local_180 + (long)_viewText),
                              PTR_s_sizeThatFits__00036768);
    IVar8 = local_180;
    local_2a8 = (double)(float)(int)dVar12;
    local_298 = dVar12;
    if (local_2a8 < *(double *)(local_180 + (long)_subTitleHeight)) {
      dVar12 = *(double *)(local_180 + (long)_subTitleHeight) - local_2a8;
      dVar11 = (double)_objc_msgSend(local_180,PTR_s_windowHeight_000364e0);
      _objc_msgSend(dVar11 - dVar12,IVar8,PTR_s_setWindowHeight__000363c0);
      _objc_msgSend(local_2a8,local_180,PTR_s_setSubTitleHeight__000363a8);
    }
    else {
      dVar12 = local_2a8 - *(double *)(local_180 + (long)_subTitleHeight);
      dVar11 = (double)_objc_msgSend(local_180,PTR_s_windowHeight_000364e0);
      _objc_msgSend(dVar11 + dVar12,IVar8,PTR_s_setWindowHeight__000363c0);
      _objc_msgSend(local_2a8,local_180,PTR_s_setSubTitleHeight__000363a8);
    }
    uVar1 = *(undefined8 *)(local_180 + (long)_subTitleY);
    dVar12 = *(double *)(local_180 + (long)_windowWidth) - 24.0;
    uVar2 = *(undefined8 *)(local_180 + (long)_subTitleHeight);
    local_2c8 = _CGRectMake(0x4028000000000000);
    uStack_2c0 = uVar1;
    local_2b8 = dVar12;
    uStack_2b0 = uVar2;
    _objc_msgSend(local_2c8,uVar1,dVar12,uVar2,*(undefined8 *)(local_180 + (long)_viewText),
                  PTR_s_setFrame__00036250);
  }
  IVar8 = local_180;
  if ((*(long *)(local_180 + (long)_labelTitle) == 0) &&
     (*(long *)(local_180 + (long)_viewText) == 0)) {
    dVar12 = (double)_objc_msgSend(local_180,PTR_s_windowHeight_000364e0);
    _objc_msgSend(dVar12 - _kTitleTop,IVar8,PTR_s_setWindowHeight__000363c0);
  }
  if (local_1c0 != 0) {
    _objc_msgSend(local_180,PTR_s_addDoneButtonWithTitle__00036770,local_1c0);
    _objc_unsafeClaimAutoreleasedReturnValue();
  }
  uVar6 = _objc_msgSend(local_180,PTR_s_tintTopCircle_00036778);
  if ((uVar6 & 1) == 0) {
    local_638 = *(undefined8 *)(local_180 + (long)_backgroundViewColor);
  }
  else {
    local_638 = local_258[0];
  }
  _objc_msgSend(local_180,PTR_s_circleView_00036780);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setBackgroundColor__000361f0,local_638);
  _objc_release(uVar1);
  if (local_1c8 == 6) {
    _objc_msgSend(local_180,PTR_s_activityIndicatorView_00036788);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_startAnimating_00036790);
    _objc_release(uVar1);
  }
  else {
    _objc_msgSend(local_180,PTR_s_iconTintColor_00036798);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar5 != 0) {
      _objc_msgSend(local_180,PTR_s_iconTintColor_00036798);
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_180,PTR_s_circleIconImageView_000367a0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar2,PTR_s_setTintColor__000367a8,uVar1);
      _objc_release(uVar2);
      _objc_release(uVar1);
      _objc_msgSend(local_260,PTR_s_imageWithRenderingMode__000367b0,2);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar1 = local_260;
      local_260 = uVar2;
      _objc_release(uVar1);
    }
    uVar1 = local_260;
    _objc_msgSend(local_180,PTR_s_circleIconImageView_000367a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_setImage__000367b8,uVar1);
    _objc_release(uVar2);
  }
  _memset(auStack_398,0,0x40);
  uVar1 = _objc_retain(*(undefined8 *)(local_180 + (long)_inputs));
  local_6b0 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_398,
                            auStack_f8,0x10);
  if (local_6b0 != 0) {
    lVar5 = *local_388;
    local_6a8 = 0;
    do {
      do {
        if (*local_388 != lVar5) {
          _objc_enumerationMutation(uVar1);
        }
        local_358 = *(undefined8 *)(local_390 + local_6a8 * 8);
        uVar2 = _objc_retainAutorelease(local_258[0]);
        uVar2 = _objc_msgSend(uVar2,PTR_s_CGColor_00036058);
        _objc_msgSend(local_358,PTR_s_layer_000360b0);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(uVar3,PTR_s_setBorderColor__00036480,uVar2);
        _objc_release(uVar3);
        local_6a8 = local_6a8 + 1;
      } while (local_6a8 < local_6b0);
      local_6b0 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_398,
                                auStack_f8,0x10);
      local_6a8 = 0;
    } while (local_6b0 != 0);
  }
  _objc_release(uVar1);
  _memset(auStack_3e0,0,0x40);
  uVar1 = _objc_retain(*(undefined8 *)(local_180 + (long)_buttons));
  local_708 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_3e0,
                            auStack_178,0x10);
  if (local_708 != 0) {
    lVar5 = *local_3d0;
    local_700 = 0;
    do {
      do {
        if (*local_3d0 != lVar5) {
          _objc_enumerationMutation(uVar1);
        }
        uVar2 = *(undefined8 *)(local_3d8 + local_700 * 8);
        local_3a0 = uVar2;
        if (local_1c8 == 3) {
          _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_blackColor_000367c0);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          _objc_msgSend(uVar2,PTR_s_setTitleColor_forState__000367c8,uVar3,0);
          _objc_release(uVar3);
        }
        _objc_msgSend(local_3a0,PTR_s_defaultBackgroundColor_000367d0);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        if (lVar7 == 0) {
          _objc_msgSend(local_3a0,PTR_s_setDefaultBackgroundColor__000367d8,local_258[0]);
        }
        _objc_msgSend(local_3a0,PTR_s_completeButtonFormatBlock_000367e0);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        uVar2 = local_3a0;
        if (lVar7 == 0) {
          _objc_msgSend(local_3a0,PTR_s_buttonFormatBlock_000367f0);
          lVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release();
          uVar2 = local_3a0;
          if (lVar7 != 0) {
            _objc_msgSend(local_3a0,PTR_s_buttonFormatBlock_000367f0);
            lVar7 = _objc_retainAutoreleasedReturnValue();
            (**(code **)(lVar7 + 0x10))();
            uVar3 = _objc_retainAutoreleasedReturnValue();
            _objc_msgSend(uVar2,PTR_s_parseConfig__000367e8,uVar3);
            _objc_release(uVar3);
            _objc_release(lVar7);
          }
        }
        else {
          _objc_msgSend(local_3a0,PTR_s_completeButtonFormatBlock_000367e0);
          lVar7 = _objc_retainAutoreleasedReturnValue();
          (**(code **)(lVar7 + 0x10))();
          uVar3 = _objc_retainAutoreleasedReturnValue();
          _objc_msgSend(uVar2,PTR_s_parseConfig__000367e8,uVar3);
          _objc_release(uVar3);
          _objc_release(lVar7);
        }
        local_700 = local_700 + 1;
      } while (local_700 < local_708);
      local_708 = _objc_msgSend(uVar1,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_3e0,
                                auStack_178,0x10);
      local_700 = 0;
    } while (local_708 != 0);
  }
  _objc_release(uVar1);
  if (0.0 < local_1b8) {
    _objc_msgSend(_durationTimer,PTR_s_invalidate_000362a0);
    if ((_buttonTimer == 0) ||
       (lVar5 = _objc_msgSend(*(undefined8 *)(local_180 + (long)_buttons),PTR_s_count_000365d8),
       lVar5 == 0)) {
      _objc_msgSend(local_1b8,PTR__OBJC_CLASS___NSTimer_00036c88,
                    PTR_s_scheduledTimerWithTimeInterval_t_00036298,local_180,
                    PTR_s_hideView_000361d8,0,0);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      uVar1 = _durationTimer;
      _durationTimer = uVar2;
      _objc_release(uVar1);
    }
    else {
      uVar1 = *(undefined8 *)(local_180 + (long)_buttons);
      uVar2 = _objc_msgSend(_buttonTimer,PTR_s_buttonIndex_000367f8);
      _objc_msgSend(uVar1,PTR_s_objectAtIndexedSubscript__000365e8,uVar2);
      local_3e8 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_3e8,PTR_s_setTimer__00036800,_buttonTimer);
      lVar5 = _buttonTimer;
      iVar9 = (int)local_1b8;
      local_418 = PTR___NSConcreteStackBlock_00030038;
      local_410 = 0xc2000000;
      local_40c = 0;
      local_408 = 
      ___81__SCLAlertView_showTitle_image_color_title_subTitle_duration_completeText_style___block_invoke
      ;
      local_400 = &___block_descriptor_48_e8_32s40s_e5_v8__0l;
      local_3f8 = _objc_retain(local_180);
      local_3f0 = _objc_retain(local_3e8);
      _objc_msgSend(lVar5,PTR_s_startTimerWithTimeLimit_complete_00036808,iVar9,&local_418);
      _objc_storeStrong(&local_3f0,0);
      _objc_storeStrong(&local_3f8,0);
      _objc_storeStrong(&local_3e8,0);
    }
  }
  if ((*(byte *)(local_180 + (long)_usingNewWindow) & 1) != 0) {
    _objc_msgSend(*(undefined8 *)(local_180 + (long)_SCLAlertWindow),
                  PTR_s_makeKeyAndVisible_00036810);
  }
  _objc_msgSend(local_180,PTR_s_showView_00036818);
  uVar1 = _objc_alloc(PTR_SCLAlertViewResponder_00036d18);
  uVar1 = _objc_msgSend(uVar1,PTR_s_init__00036820,local_180);
  _objc_storeStrong(&local_260,0);
  _objc_storeStrong(local_258,0);
  _objc_storeStrong(&local_1c0,0);
  _objc_storeStrong(&local_1b0,0);
  _objc_storeStrong(&local_1a8,0);
  _objc_storeStrong(&local_1a0,0);
  _objc_storeStrong(&local_198,0);
  _objc_storeStrong(&local_190,0);
  IVar8 = _objc_autoreleaseReturnValue(uVar1);
  if (*(long *)PTR____stack_chk_guard_00030048 == local_78) {
    return IVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}



// ===== ___81-[SCLAlertView_showTitle:image:color:title:subTitle:duration:completeText:style:]_block_invoke @ 00016f88 =====

void ___81__SCLAlertView_showTitle_image_color_title_subTitle_duration_completeText_style___block_invoke
               (long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_buttonTapped__00036658,
                *(undefined8 *)(param_1 + 0x28));
  return;
}



// ===== ___copy_helper_block_e8_32s40s @ 00016fc4 =====

void ___copy_helper_block_e8_32s40s(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  _objc_storeStrong(param_1 + 0x20,uVar1);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  _objc_storeStrong(param_1 + 0x28,uVar1);
  return;
}



// ===== ___destroy_helper_block_e8_32s40s @ 00017028 =====

void ___destroy_helper_block_e8_32s40s(long param_1)

{
  _objc_storeStrong(param_1 + 0x28,0);
  _objc_storeStrong(param_1 + 0x20,0);
  return;
}



// ===== showSuccess:title:subTitle:closeButtonTitle:duration: @ 00017078 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showSuccess_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showError:title:subTitle:closeButtonTitle:duration: @ 000171a8 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showError_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showNotice:title:subTitle:closeButtonTitle:duration: @ 000172dc =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showNotice_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showWarning:title:subTitle:closeButtonTitle:duration: @ 00017410 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showWarning_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showInfo:title:subTitle:closeButtonTitle:duration: @ 00017544 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showInfo_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showEdit:title:subTitle:closeButtonTitle:duration: @ 00017678 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showEdit_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showTitle:title:subTitle:style:closeButtonTitle:duration: @ 000177ac =====

/* Function Stack Size: 0x40 bytes */

void SCLAlertView::showTitle_title_subTitle_style_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,long_long param_6,ID param_7
               ,double param_8)

{
  undefined8 local_48;
  long_long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_48 = 0;
  local_40 = param_6;
  _objc_storeStrong(&local_48,param_7);
  _objc_msgSend(param_8,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_48,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showCustom:image:color:title:subTitle:closeButtonTitle:duration: @ 000178ec =====

/* Function Stack Size: 0x48 bytes */

void SCLAlertView::showCustom_image_color_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               ID param_8,double param_9)

{
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  local_48 = 0;
  _objc_storeStrong(&local_48,param_7);
  local_50 = 0;
  _objc_storeStrong(&local_50,param_8);
  _objc_msgSend(param_9,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,local_30,
                local_38,local_40,local_48,local_50);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showWaiting:title:subTitle:closeButtonTitle:duration: @ 00017a70 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showWaiting_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  addActivityIndicatorView(local_18,(SEL)PTR_s_addActivityIndicatorView_00036830);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showQuestion:title:subTitle:closeButtonTitle:duration: @ 00017bb8 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showQuestion_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,double param_7)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,local_28,0,0,
                local_30,local_38,local_40);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showSuccess:subTitle:closeButtonTitle:duration: @ 00017cec =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showSuccess_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showError:subTitle:closeButtonTitle:duration: @ 00017df4 =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showError_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showNotice:subTitle:closeButtonTitle:duration: @ 00017f00 =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showNotice_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showWarning:subTitle:closeButtonTitle:duration: @ 0001800c =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showWarning_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showInfo:subTitle:closeButtonTitle:duration: @ 00018118 =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showInfo_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showEdit:subTitle:closeButtonTitle:duration: @ 00018224 =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showEdit_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showTitle:subTitle:style:closeButtonTitle:duration: @ 00018330 =====

/* Function Stack Size: 0x38 bytes */

void SCLAlertView::showTitle_subTitle_style_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,long_long param_5,ID param_6,
               double param_7)

{
  undefined8 local_40;
  long_long local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_40 = 0;
  local_38 = param_5;
  _objc_storeStrong(&local_40,param_6);
  _objc_msgSend(param_7,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_40,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showCustom:color:title:subTitle:closeButtonTitle:duration: @ 00018448 =====

/* Function Stack Size: 0x40 bytes */

void SCLAlertView::showCustom_color_title_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               double param_8)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_6);
  local_48 = 0;
  _objc_storeStrong(&local_48,param_7);
  _objc_msgSend(param_8,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,local_28,local_30
                ,local_38,local_40,local_48);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showWaiting:subTitle:closeButtonTitle:duration: @ 000185a4 =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showWaiting_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  addActivityIndicatorView(local_18,(SEL)PTR_s_addActivityIndicatorView_00036830);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showQuestion:subTitle:closeButtonTitle:duration: @ 000186c4 =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::showQuestion_subTitle_closeButtonTitle_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,double param_6)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  local_38 = 0;
  _objc_storeStrong(&local_38,param_5);
  _objc_msgSend(param_6,local_18,PTR_s_showTitle_image_color_title_subT_00036828,0,0,0,local_28,
                local_30,local_38);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_storeStrong(&local_38,0);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== removeTopCircle @ 000187d0 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::removeTopCircle(ID param_1,SEL param_2)

{
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleViewBackground),
                PTR_s_removeFromSuperview_00036750);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_circleView),PTR_s_removeFromSuperview_00036750);
  return;
}



// ===== isVisible @ 00018840 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isVisible(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  double dVar2;
  
  _objc_msgSend(param_1,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  dVar2 = (double)_objc_msgSend(uVar1,PTR_s_alpha_00036838);
  _objc_release(uVar1);
  return (uint)(dVar2 != 0.0);
}



// ===== alertIsDismissed: @ 000188b0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::alertIsDismissed_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setDismissBlock_(local_18,(SEL)PTR_s_setDismissBlock__00036840,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== alertDismissAnimationIsCompleted: @ 00018918 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::alertDismissAnimationIsCompleted_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setDismissAnimationCompletionBlock_
            (local_18,(SEL)PTR_s_setDismissAnimationCompletionBlo_00036848,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== alertShowAnimationIsCompleted: @ 00018980 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::alertShowAnimationIsCompleted_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  setShowAnimationCompletionBlock_
            (local_18,(SEL)PTR_s_setShowAnimationCompletionBlock__00036850,local_28,param_4);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== forceHideBlock: @ 000189e8 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertView::forceHideBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3,param_3,param_4);
  uVar1 = _objc_retainBlock(local_28);
  uVar3 = *(undefined8 *)(local_18 + (long)_forceHideBlock);
  *(undefined8 *)(local_18 + (long)_forceHideBlock) = uVar1;
  _objc_release(uVar3);
  if (*(long *)(local_18 + (long)_forceHideBlock) != 0) {
    hideView(local_18,(SEL)PTR_s_hideView_000361d8);
  }
  uVar1 = _objc_retainBlock(*(undefined8 *)(local_18 + (long)_forceHideBlock));
  _objc_storeStrong(&local_28,0);
  IVar2 = _objc_autoreleaseReturnValue(uVar1);
  return IVar2;
}



// ===== mainScreenFrame @ 00018ab0 =====

/* Function Stack Size: 0x10 bytes */

CGRect SCLAlertView::mainScreenFrame(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  CGRect CVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  double in_d3;
  
  bVar3 = isAppExtension(param_1,(SEL)PTR_s_isAppExtension_00036858);
  if ((bVar3 & 1) == 0) {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar4,PTR_s_keyWindow_000360a0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    uVar6 = _objc_msgSend(uVar5,PTR_s_bounds_000360a8);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    puVar1 = (undefined8 *)(param_1 + (long)_extensionBounds);
    in_d1 = puVar1[1];
    uVar6 = *puVar1;
    in_d3 = (double)puVar1[3];
    in_d2 = puVar1[2];
  }
  CVar2.field0_0x0.field1_0x8 = (double)in_d1;
  CVar2.field0_0x0.field0_0x0 = (double)uVar6;
  CVar2.field1_0x10.field0_0x0 = (double)in_d2;
  CVar2.field1_0x10.field1_0x8 = in_d3;
  return CVar2;
}



// ===== isAppExtension @ 00018be4 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::isAppExtension(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  _objc_msgSend(PTR__OBJC_CLASS___NSBundle_00036d20,PTR_s_mainBundle_00036860);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_executablePath_00036868);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar3 = _objc_msgSend(uVar2,PTR_s_rangeOfString__00036870,&cf__appex_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return (uint)(lVar3 != 0x7fffffffffffffff);
}



// ===== makeShadowBackground @ 00018c98 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::makeShadowBackground(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setAutoresizingMask__00036240
                ,0x12);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_blackColor_000367c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setBackgroundColor__000361f0,
                uVar1);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setAlpha__000366e8);
  *(undefined8 *)(param_1 + (long)_backgroundOpacity) = 0x3fe6666660000000;
  return;
}



// ===== makeBlurBackground @ 00018d94 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::makeBlurBackground(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  byte local_81;
  undefined8 local_80;
  byte local_71;
  undefined8 local_70;
  byte local_61;
  undefined8 local_60;
  byte local_51;
  undefined8 local_50;
  byte local_41;
  undefined8 local_40;
  byte local_31;
  undefined8 local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_31 = 0;
  local_41 = 0;
  local_51 = 0;
  local_61 = 0;
  local_71 = 0;
  local_81 = 0;
  local_20 = param_2;
  local_18 = param_1;
  if ((*(byte *)(param_1 + (long)_usingNewWindow) & 1) == 0) {
    local_70 = _objc_loadWeakRetained(param_1 + (long)_rootViewController);
    local_71 = 1;
    _objc_msgSend(local_70,PTR_s_view_00036410);
    local_a8 = _objc_retainAutoreleasedReturnValue();
    local_81 = 1;
    local_80 = local_a8;
  }
  else {
    _objc_msgSend(PTR__OBJC_CLASS___UIApplication_00036c58,PTR_s_sharedApplication_00036098);
    local_30 = _objc_retainAutoreleasedReturnValue();
    local_31 = 1;
    _objc_msgSend(local_30,PTR_s_keyWindow_000360a0);
    local_40 = _objc_retainAutoreleasedReturnValue();
    local_41 = 1;
    _objc_msgSend(local_40,PTR_s_subviews_00036878);
    local_50 = _objc_retainAutoreleasedReturnValue();
    local_51 = 1;
    _objc_msgSend(local_50,PTR_s_lastObject_000365f8);
    local_a8 = _objc_retainAutoreleasedReturnValue();
    local_61 = 1;
    local_60 = local_a8;
  }
  local_28 = _objc_retain(local_a8);
  if ((local_81 & 1) != 0) {
    _objc_release(local_80);
  }
  if ((local_71 & 1) != 0) {
    _objc_release(local_70);
  }
  if ((local_61 & 1) != 0) {
    _objc_release(local_60);
  }
  if ((local_51 & 1) != 0) {
    _objc_release(local_50);
  }
  if ((local_41 & 1) != 0) {
    _objc_release(local_40);
  }
  if ((local_31 & 1) != 0) {
    _objc_release(local_30);
  }
  _objc_msgSend(PTR__OBJC_CLASS___UIImage_00036d28,PTR_s_convertViewToImage__00036880,local_28);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_90 = uVar1;
  _objc_msgSend(0x3fc99999a0000000,0x3fe6666660000000,PTR__OBJC_CLASS___UIColor_00036c48,
                PTR_s_colorWithWhite_alpha__00036048);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4014000000000000,0x3ffcccccc0000000,uVar1,
                PTR_s_applyBlurWithRadius_tintColor_sa_00036050,uVar2,0);
  local_98 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_msgSend(*(undefined8 *)(local_18 + (long)_backgroundView),PTR_s_setImage__000367b8,local_98)
  ;
  _objc_msgSend(0,*(undefined8 *)(local_18 + (long)_backgroundView),PTR_s_setAlpha__000366e8);
  *(undefined8 *)(local_18 + (long)_backgroundOpacity) = 0x3ff0000000000000;
  _objc_storeStrong(&local_98,0);
  _objc_storeStrong(&local_90,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== makeTransparentBackground @ 00019128 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::makeTransparentBackground(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setAutoresizingMask__00036240
                ,0x12);
  _objc_msgSend(PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_clearColor_000361e8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setBackgroundColor__000361f0,
                uVar1);
  _objc_release(uVar1);
  _objc_msgSend(0,*(undefined8 *)(param_1 + (long)_backgroundView),PTR_s_setAlpha__000366e8);
  *(undefined8 *)(param_1 + (long)_backgroundOpacity) = 0x3ff0000000000000;
  return;
}



// ===== setBackground @ 00019214 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::setBackground(ID param_1,SEL param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + (long)_backgroundType);
  if (lVar1 == 0) {
    makeShadowBackground(param_1,(SEL)PTR_s_makeShadowBackground_00036888);
  }
  else if (lVar1 == 1) {
    makeBlurBackground(param_1,(SEL)PTR_s_makeBlurBackground_00036890);
  }
  else if (lVar1 == 2) {
    makeTransparentBackground(param_1,(SEL)PTR_s_makeTransparentBackground_00036898);
  }
  return;
}



// ===== showView @ 000192b8 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::showView(ID param_1,SEL param_2)

{
  switch(*(undefined8 *)(param_1 + (long)_showAnimationType)) {
  case 0:
    fadeIn(param_1,(SEL)PTR_s_fadeIn_000368a0);
    break;
  case 1:
    slideInFromBottom(param_1,(SEL)PTR_s_slideInFromBottom_000368a8);
    break;
  case 2:
    slideInFromTop(param_1,(SEL)PTR_s_slideInFromTop_000368b0);
    break;
  case 3:
    slideInFromLeft(param_1,(SEL)PTR_s_slideInFromLeft_000368b8);
    break;
  case 4:
    slideInFromRight(param_1,(SEL)PTR_s_slideInFromRight_000368c0);
    break;
  case 5:
    slideInFromCenter(param_1,(SEL)PTR_s_slideInFromCenter_000368c8);
    break;
  case 6:
    slideInToCenter(param_1,(SEL)PTR_s_slideInToCenter_000368d0);
    break;
  case 7:
    simplyAppear(param_1,(SEL)PTR_s_simplyAppear_000368d8);
  }
  return;
}



// ===== hideView @ 000193f0 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x10 bytes */

void SCLAlertView::hideView(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong local_158;
  ulong local_150;
  undefined1 auStack_100 [8];
  long local_f8;
  long *local_f0;
  undefined8 local_c0;
  SEL local_b8;
  ID local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00030048;
  local_b8 = param_2;
  local_b0 = param_1;
  switch(*(undefined8 *)(param_1 + (long)_hideAnimationType)) {
  case 0:
    fadeOut(param_1,(SEL)PTR_s_fadeOut_000368e0);
    break;
  case 1:
    slideOutToBottom(param_1,(SEL)PTR_s_slideOutToBottom_000368e8);
    break;
  case 2:
    slideOutToTop(param_1,(SEL)PTR_s_slideOutToTop_000368f0);
    break;
  case 3:
    slideOutToLeft(param_1,(SEL)PTR_s_slideOutToLeft_000368f8);
    break;
  case 4:
    slideOutToRight(param_1,(SEL)PTR_s_slideOutToRight_00036900);
    break;
  case 5:
    slideOutToCenter(param_1,(SEL)PTR_s_slideOutToCenter_00036908);
    break;
  case 6:
    slideOutFromCenter(param_1,(SEL)PTR_s_slideOutFromCenter_00036910);
    break;
  case 7:
    simplyDisappear(param_1,(SEL)PTR_s_simplyDisappear_00036918);
  }
  if (*(long *)(local_b0 + (long)_activityIndicatorView) != 0) {
    _objc_msgSend(*(undefined8 *)(local_b0 + (long)_activityIndicatorView),
                  PTR_s_stopAnimating_00036920);
  }
  if (_durationTimer != 0) {
    _objc_msgSend(_durationTimer,PTR_s_invalidate_000362a0);
  }
  dismissBlock(local_b0,(SEL)PTR_s_dismissBlock_00036928);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 != 0) {
    dismissBlock(local_b0,(SEL)PTR_s_dismissBlock_00036928);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  if ((*(byte *)(local_b0 + (long)_usingNewWindow) & 1) != 0) {
    previousWindow(local_b0,(SEL)PTR_s_previousWindow_00036930);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar2,PTR_s_makeKeyAndVisible_00036810);
    _objc_release(uVar2);
    _objc_msgSend(local_b0,PTR_s_setPreviousWindow__000366d0,0);
  }
  _memset(auStack_100,0,0x40);
  uVar2 = _objc_retain(*(undefined8 *)(local_b0 + (long)_buttons));
  local_158 = _objc_msgSend(uVar2,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_100,
                            auStack_a8,0x10);
  if (local_158 != 0) {
    lVar1 = *local_f0;
    local_150 = 0;
    do {
      do {
        if (*local_f0 != lVar1) {
          _objc_enumerationMutation(uVar2);
        }
        local_c0 = *(undefined8 *)(local_f8 + local_150 * 8);
        _objc_msgSend(local_c0,PTR_s_setActionBlock__00036650,0);
        _objc_msgSend(local_c0,PTR_s_setTarget__00036670,0);
        _objc_msgSend(local_c0,PTR_s_setSelector__00036678,0);
        local_150 = local_150 + 1;
      } while (local_150 < local_158);
      local_158 = _objc_msgSend(uVar2,PTR_s_countByEnumeratingWithState_obje_000364d8,auStack_100,
                                auStack_a8,0x10);
      local_150 = 0;
    } while (local_158 != 0);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00030048 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ===== fadeOut @ 00019818 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::fadeOut(ID param_1,SEL param_2)

{
  _objc_msgSend(0x3fd3333340000000,param_1,PTR_s_fadeOutWithDuration__00036938);
  return;
}



// ===== fadeOutWithDuration: @ 0001985c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::fadeOutWithDuration_(ID param_1,SEL param_2,double param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  double local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___36__SCLAlertView_fadeOutWithDuration___block_invoke;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_30 = _objc_retain(param_1);
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___36__SCLAlertView_fadeOutWithDuration___block_invoke_2;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(local_18);
  _objc_msgSend(param_3,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,&local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___36-[SCLAlertView_fadeOutWithDuration:]_block_invoke @ 00019984 =====

void ___36__SCLAlertView_fadeOutWithDuration___block_invoke(long param_1)

{
  undefined8 uVar1;
  
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___36-[SCLAlertView_fadeOutWithDuration:]_block_invoke_2 @ 00019a2c =====

void ___36__SCLAlertView_fadeOutWithDuration___block_invoke_2(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_removeFromSuperview_00036750);
  _objc_release(uVar1);
  if ((*(byte *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_usingNewWindow) & 1) == 0) {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_removeFromSuperview_00036750);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_removeFromParentViewController_00036950);
  }
  else {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_SCLAlertWindow_00036940);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar1,PTR_s_setHidden__00036948,1);
    _objc_release(uVar1);
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_setSCLAlertWindow__00036498,0);
  }
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_dismissAnimationCompletionBlock) !=
      0) {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_dismissAnimationCompletionBlock_00036958);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar2 + 0x10))();
    _objc_release(lVar2);
  }
  return;
}



// ===== slideOutToBottom @ 00019bc8 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideOutToBottom(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___32__SCLAlertView_slideOutToBottom__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_20 = param_2;
  local_18 = param_1;
  local_28 = _objc_retain(param_1);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___32__SCLAlertView_slideOutToBottom__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_48,
                &local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___32-[SCLAlertView_slideOutToBottom]_block_invoke @ 00019cf0 =====

void ___32__SCLAlertView_slideOutToBottom__block_invoke
               (undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  dVar3 = param_4;
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2 + dVar3,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}



// ===== ___32-[SCLAlertView_slideOutToBottom]_block_invoke_2 @ 00019e28 =====

void ___32__SCLAlertView_slideOutToBottom__block_invoke_2(long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOut_000368e0);
  return;
}



// ===== slideOutToTop @ 00019e64 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideOutToTop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___29__SCLAlertView_slideOutToTop__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_20 = param_2;
  local_18 = param_1;
  local_28 = _objc_retain(param_1);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___29__SCLAlertView_slideOutToTop__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_48,
                &local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___29-[SCLAlertView_slideOutToTop]_block_invoke @ 00019f8c =====

void ___29__SCLAlertView_slideOutToTop__block_invoke
               (undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  dVar3 = param_4;
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2 - dVar3,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}



// ===== ___29-[SCLAlertView_slideOutToTop]_block_invoke_2 @ 0001a0c4 =====

void ___29__SCLAlertView_slideOutToTop__block_invoke_2(long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOut_000368e0);
  return;
}



// ===== slideOutToLeft @ 0001a100 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideOutToLeft(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___30__SCLAlertView_slideOutToLeft__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_20 = param_2;
  local_18 = param_1;
  local_28 = _objc_retain(param_1);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___30__SCLAlertView_slideOutToLeft__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_48,
                &local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___30-[SCLAlertView_slideOutToLeft]_block_invoke @ 0001a228 =====

void ___30__SCLAlertView_slideOutToLeft__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,double param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  dVar2 = (double)_objc_msgSend(uVar1,PTR_s_frame_00036418);
  dVar3 = param_3;
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar2 - dVar3,param_2,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}



// ===== ___30-[SCLAlertView_slideOutToLeft]_block_invoke_2 @ 0001a360 =====

void ___30__SCLAlertView_slideOutToLeft__block_invoke_2(long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOut_000368e0);
  return;
}



// ===== slideOutToRight @ 0001a39c =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideOutToRight(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___31__SCLAlertView_slideOutToRight__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_20 = param_2;
  local_18 = param_1;
  local_28 = _objc_retain(param_1);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___31__SCLAlertView_slideOutToRight__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_48,
                &local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___31-[SCLAlertView_slideOutToRight]_block_invoke @ 0001a4c4 =====

void ___31__SCLAlertView_slideOutToRight__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,double param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  dVar2 = (double)_objc_msgSend(uVar1,PTR_s_frame_00036418);
  dVar3 = param_3;
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(dVar2 + dVar3,param_2,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  return;
}



// ===== ___31-[SCLAlertView_slideOutToRight]_block_invoke_2 @ 0001a5fc =====

void ___31__SCLAlertView_slideOutToRight__block_invoke_2(long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOut_000368e0);
  return;
}



// ===== slideOutToCenter @ 0001a638 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideOutToCenter(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___32__SCLAlertView_slideOutToCenter__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_20 = param_2;
  local_18 = param_1;
  local_28 = _objc_retain(param_1);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___32__SCLAlertView_slideOutToCenter__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_48,
                &local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___32-[SCLAlertView_slideOutToCenter]_block_invoke @ 0001a760 =====

void ___32__SCLAlertView_slideOutToCenter__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  local_30 = param_1;
  local_28 = param_1;
  _CGAffineTransformMakeScale(0x3fb99999a0000000,0x3fb99999a0000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar1,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___32-[SCLAlertView_slideOutToCenter]_block_invoke_2 @ 0001a884 =====

void ___32__SCLAlertView_slideOutToCenter__block_invoke_2(long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOut_000368e0);
  return;
}



// ===== slideOutFromCenter @ 0001a8c0 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideOutFromCenter(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___34__SCLAlertView_slideOutFromCenter__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_20 = param_2;
  local_18 = param_1;
  local_28 = _objc_retain(param_1);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___34__SCLAlertView_slideOutFromCenter__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_48,
                &local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___34-[SCLAlertView_slideOutFromCenter]_block_invoke @ 0001a9e8 =====

void ___34__SCLAlertView_slideOutFromCenter__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  local_30 = param_1;
  local_28 = param_1;
  _CGAffineTransformMakeScale(0x4008000000000000,0x4008000000000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar1,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___34-[SCLAlertView_slideOutFromCenter]_block_invoke_2 @ 0001ab00 =====

void ___34__SCLAlertView_slideOutFromCenter__block_invoke_2(long param_1)

{
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOut_000368e0);
  return;
}



// ===== simplyDisappear @ 0001ab3c =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::simplyDisappear(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  dispatch_time_t dVar2;
  undefined8 uVar3;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  uVar3 = *(undefined8 *)(param_1 + (long)_backgroundOpacity);
  local_20 = param_2;
  local_18 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(local_18,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  dVar2 = _dispatch_time(0,200000000);
  _objc_retainAutoreleaseReturnValue(PTR___dispatch_main_q_00030050);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___31__SCLAlertView_simplyDisappear__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = _objc_retain(local_18);
  _dispatch_after(dVar2,uVar1,&local_48);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___31-[SCLAlertView_simplyDisappear]_block_invoke @ 0001aca4 =====

void ___31__SCLAlertView_simplyDisappear__block_invoke(long param_1)

{
  _objc_msgSend(0,*(undefined8 *)(param_1 + 0x20),PTR_s_fadeOutWithDuration__00036938);
  return;
}



// ===== fadeIn @ 0001acdc =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::fadeIn(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  _objc_msgSend(local_18,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___22__SCLAlertView_fadeIn__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = _objc_retain(local_18);
  local_70 = puVar1;
  local_68 = 0xc2000000;
  local_64 = 0;
  local_60 = ___22__SCLAlertView_fadeIn__block_invoke_2;
  local_58 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_50 = _objc_retain(local_18);
  _objc_msgSend(0x3fd3333340000000,0,puVar2,PTR_s_animateWithDuration_delay_option_00036978,0x10000,
                &local_48,&local_70);
  _objc_storeStrong(&local_50,0);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___22-[SCLAlertView_fadeIn]_block_invoke @ 0001ae88 =====

void ___22__SCLAlertView_fadeIn__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___22-[SCLAlertView_fadeIn]_block_invoke_2 @ 0001af44 =====

void ___22__SCLAlertView_fadeIn__block_invoke_2(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== slideInFromTop @ 0001afc0 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromTop(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 in_d2;
  double in_d3;
  undefined *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  code *local_1c0;
  undefined *local_1b8;
  undefined8 local_1b0;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  code *local_198;
  undefined *local_190;
  undefined8 local_188;
  undefined8 local_180;
  double dStack_178;
  undefined8 local_170;
  double dStack_168;
  undefined8 local_160;
  double dStack_158;
  undefined8 local_150;
  double dStack_148;
  undefined8 local_140;
  undefined8 local_120;
  double dStack_118;
  undefined8 local_110;
  double dStack_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  code *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  double dStack_a8;
  undefined8 local_a0;
  double dStack_98;
  undefined8 local_90;
  double dStack_88;
  undefined8 local_80;
  double dStack_78;
  undefined8 local_70;
  undefined8 local_50;
  double dStack_48;
  undefined8 local_40;
  double dStack_38;
  SEL local_30;
  ID local_28;
  
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_30 = param_2;
  local_28 = param_1;
  _objc_msgSend(PTR__OBJC_CLASS___UIDevice_00036c60,PTR_s_currentDevice_000360c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_systemVersion_000360c8);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  lVar5 = _objc_msgSend(uVar4,PTR_s_compare_options__000360d0,&cf_7_0,0x40);
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (lVar5 == -1) {
    backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_50 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    local_40 = in_d2;
    dStack_38 = in_d3;
    _objc_release(uVar3);
    _objc_msgSend(local_28,PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_70 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    dStack_48 = -in_d3;
    _objc_release(uVar3);
    dStack_88 = dStack_48;
    local_90 = local_50;
    dStack_78 = dStack_38;
    local_80 = local_40;
    _objc_msgSend(local_28,PTR_s_view_00036410);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    dStack_a8 = dStack_88;
    local_b0 = local_90;
    dStack_98 = dStack_78;
    local_a0 = local_80;
    _objc_msgSend(local_90,dStack_88,local_80,dStack_78,uVar3,PTR_s_setFrame__00036250);
    _objc_release(uVar3);
    puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
    local_d8 = puVar1;
    local_d0 = 0xc2000000;
    local_cc = 0;
    local_c8 = ___30__SCLAlertView_slideInFromTop__block_invoke;
    local_c0 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_b8 = _objc_retain(local_28);
    local_100 = puVar1;
    local_f8 = 0xc2000000;
    local_f4 = 0;
    local_f0 = ___30__SCLAlertView_slideInFromTop__block_invoke_2;
    local_e8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
    local_e0 = _objc_retain(local_28);
    _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,
                  &local_d8,&local_100);
    _objc_storeStrong(&local_e0,0);
    _objc_storeStrong(&local_b8,0);
  }
  else {
    backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_120 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    local_110 = in_d2;
    dStack_108 = in_d3;
    _objc_release(uVar3);
    _objc_msgSend(local_28,PTR_s_backgroundView_000364c8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    local_140 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
    dStack_118 = -in_d3;
    _objc_release(uVar3);
    dStack_158 = dStack_118;
    local_160 = local_120;
    dStack_148 = dStack_108;
    local_150 = local_110;
    _objc_msgSend(local_28,PTR_s_view_00036410);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    dStack_178 = dStack_158;
    local_180 = local_160;
    dStack_168 = dStack_148;
    local_170 = local_150;
    _objc_msgSend(local_160,dStack_158,local_150,dStack_148,uVar3,PTR_s_setFrame__00036250);
    _objc_release(uVar3);
    puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
    local_1a8 = puVar1;
    local_1a0 = 0xc2000000;
    local_19c = 0;
    local_198 = ___30__SCLAlertView_slideInFromTop__block_invoke_5;
    local_190 = &___block_descriptor_40_e8_32s_e5_v8__0l;
    local_188 = _objc_retain(local_28);
    local_1d0 = puVar1;
    local_1c8 = 0xc2000000;
    local_1c4 = 0;
    local_1c0 = ___30__SCLAlertView_slideInFromTop__block_invoke_6;
    local_1b8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
    local_1b0 = _objc_retain(local_28);
    _objc_msgSend(0x3fe0000000000000,0,0x3fe3333340000000,0x3fe0000000000000,puVar2,
                  PTR_s_animateWithDuration_delay_usingS_00036990,0,&local_1a8,&local_1d0);
    _objc_storeStrong(&local_1b0,0);
    _objc_storeStrong(&local_188,0);
  }
  return;
}



// ===== ___30-[SCLAlertView_slideInFromTop]_block_invoke @ 0001b4a4 =====

void ___30__SCLAlertView_slideInFromTop__block_invoke
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_5 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___30-[SCLAlertView_slideInFromTop]_block_invoke_2 @ 0001b620 =====

void ___30__SCLAlertView_slideInFromTop__block_invoke_2(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  long local_28;
  byte local_19;
  long local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_19 = param_2 & 1;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___30__SCLAlertView_slideInFromTop__block_invoke_3;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_1;
  local_18 = param_1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___30__SCLAlertView_slideInFromTop__block_invoke_4;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,
                &local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___30-[SCLAlertView_slideInFromTop]_block_invoke_3 @ 0001b758 =====

void ___30__SCLAlertView_slideInFromTop__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}



// ===== ___30-[SCLAlertView_slideInFromTop]_block_invoke_4 @ 0001b7fc =====

void ___30__SCLAlertView_slideInFromTop__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== ___30-[SCLAlertView_slideInFromTop]_block_invoke_5 @ 0001b878 =====

void ___30__SCLAlertView_slideInFromTop__block_invoke_5
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_5 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___30-[SCLAlertView_slideInFromTop]_block_invoke_6 @ 0001b9f4 =====

void ___30__SCLAlertView_slideInFromTop__block_invoke_6(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== slideInFromBottom @ 0001ba70 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromBottom(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  code *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_50 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  local_40 = in_d2;
  uStack_38 = in_d3;
  _objc_release(uVar3);
  backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_70 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  uStack_48 = in_d3;
  _objc_release(uVar3);
  uStack_88 = uStack_48;
  local_90 = local_50;
  uStack_78 = uStack_38;
  local_80 = local_40;
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uStack_a8 = uStack_88;
  local_b0 = local_90;
  uStack_98 = uStack_78;
  local_a0 = local_80;
  _objc_msgSend(local_90,uStack_88,local_80,uStack_78,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_d8 = PTR___NSConcreteStackBlock_00030038;
  local_d0 = 0xc2000000;
  local_cc = 0;
  local_c8 = ___33__SCLAlertView_slideInFromBottom__block_invoke;
  local_c0 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_b8 = _objc_retain(local_28);
  local_100 = puVar1;
  local_f8 = 0xc2000000;
  local_f4 = 0;
  local_f0 = ___33__SCLAlertView_slideInFromBottom__block_invoke_2;
  local_e8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_e0 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_d8,
                &local_100);
  _objc_storeStrong(&local_e0,0);
  _objc_storeStrong(&local_b8,0);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromBottom]_block_invoke @ 0001bca0 =====

void ___33__SCLAlertView_slideInFromBottom__block_invoke
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_5 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,0,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromBottom]_block_invoke_2 @ 0001be1c =====

void ___33__SCLAlertView_slideInFromBottom__block_invoke_2(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  long local_28;
  byte local_19;
  long local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_19 = param_2 & 1;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___33__SCLAlertView_slideInFromBottom__block_invoke_3;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_1;
  local_18 = param_1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___33__SCLAlertView_slideInFromBottom__block_invoke_4;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,
                &local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromBottom]_block_invoke_3 @ 0001bf54 =====

void ___33__SCLAlertView_slideInFromBottom__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromBottom]_block_invoke_4 @ 0001bff8 =====

void ___33__SCLAlertView_slideInFromBottom__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== slideInFromLeft @ 0001c074 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromLeft(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  double in_d2;
  undefined8 in_d3;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  code *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  double local_b0;
  undefined8 uStack_a8;
  double local_a0;
  undefined8 uStack_98;
  double local_90;
  undefined8 uStack_88;
  double local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  double local_50;
  undefined8 uStack_48;
  double local_40;
  undefined8 uStack_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_50 = (double)_objc_msgSend(uVar3,PTR_s_frame_00036418);
  uStack_48 = in_d1;
  local_40 = in_d2;
  uStack_38 = in_d3;
  _objc_release(uVar3);
  backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_70 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  local_50 = -in_d2;
  _objc_release(uVar3);
  uStack_88 = uStack_48;
  local_90 = local_50;
  uStack_78 = uStack_38;
  local_80 = local_40;
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uStack_a8 = uStack_88;
  local_b0 = local_90;
  uStack_98 = uStack_78;
  local_a0 = local_80;
  _objc_msgSend(local_90,uStack_88,local_80,uStack_78,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_d8 = PTR___NSConcreteStackBlock_00030038;
  local_d0 = 0xc2000000;
  local_cc = 0;
  local_c8 = ___31__SCLAlertView_slideInFromLeft__block_invoke;
  local_c0 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_b8 = _objc_retain(local_28);
  local_100 = puVar1;
  local_f8 = 0xc2000000;
  local_f4 = 0;
  local_f0 = ___31__SCLAlertView_slideInFromLeft__block_invoke_2;
  local_e8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_e0 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_d8,
                &local_100);
  _objc_storeStrong(&local_e0,0);
  _objc_storeStrong(&local_b8,0);
  return;
}



// ===== ___31-[SCLAlertView_slideInFromLeft]_block_invoke @ 0001c2a8 =====

void ___31__SCLAlertView_slideInFromLeft__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_5 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,param_2,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___31-[SCLAlertView_slideInFromLeft]_block_invoke_2 @ 0001c424 =====

void ___31__SCLAlertView_slideInFromLeft__block_invoke_2(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  long local_28;
  byte local_19;
  long local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_19 = param_2 & 1;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___31__SCLAlertView_slideInFromLeft__block_invoke_3;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_1;
  local_18 = param_1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___31__SCLAlertView_slideInFromLeft__block_invoke_4;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,
                &local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___31-[SCLAlertView_slideInFromLeft]_block_invoke_3 @ 0001c55c =====

void ___31__SCLAlertView_slideInFromLeft__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}



// ===== ___31-[SCLAlertView_slideInFromLeft]_block_invoke_4 @ 0001c600 =====

void ___31__SCLAlertView_slideInFromLeft__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== slideInFromRight @ 0001c67c =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromRight(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  code *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_50 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  uStack_48 = in_d1;
  local_40 = in_d2;
  uStack_38 = in_d3;
  _objc_release(uVar3);
  backgroundView(local_28,(SEL)PTR_s_backgroundView_000364c8);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  local_70 = _objc_msgSend(uVar3,PTR_s_frame_00036418);
  local_50 = in_d2;
  _objc_release(uVar3);
  uStack_88 = uStack_48;
  local_90 = local_50;
  uStack_78 = uStack_38;
  local_80 = local_40;
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uStack_a8 = uStack_88;
  local_b0 = local_90;
  uStack_98 = uStack_78;
  local_a0 = local_80;
  _objc_msgSend(local_90,uStack_88,local_80,uStack_78,uVar3,PTR_s_setFrame__00036250);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_d8 = PTR___NSConcreteStackBlock_00030038;
  local_d0 = 0xc2000000;
  local_cc = 0;
  local_c8 = ___32__SCLAlertView_slideInFromRight__block_invoke;
  local_c0 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_b8 = _objc_retain(local_28);
  local_100 = puVar1;
  local_f8 = 0xc2000000;
  local_f4 = 0;
  local_f0 = ___32__SCLAlertView_slideInFromRight__block_invoke_2;
  local_e8 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_e0 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_d8,
                &local_100);
  _objc_storeStrong(&local_e0,0);
  _objc_storeStrong(&local_b8,0);
  return;
}



// ===== ___32-[SCLAlertView_slideInFromRight]_block_invoke @ 0001c8ac =====

void ___32__SCLAlertView_slideInFromRight__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(*(long *)(param_5 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,param_2,param_3,param_4,uVar1,PTR_s_setFrame__00036250);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_5 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___32-[SCLAlertView_slideInFromRight]_block_invoke_2 @ 0001ca28 =====

void ___32__SCLAlertView_slideInFromRight__block_invoke_2(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  long local_28;
  byte local_19;
  long local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_19 = param_2 & 1;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___32__SCLAlertView_slideInFromRight__block_invoke_3;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_1;
  local_18 = param_1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___32__SCLAlertView_slideInFromRight__block_invoke_4;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,
                &local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___32-[SCLAlertView_slideInFromRight]_block_invoke_3 @ 0001cb60 =====

void ___32__SCLAlertView_slideInFromRight__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}



// ===== ___32-[SCLAlertView_slideInFromRight]_block_invoke_4 @ 0001cc04 =====

void ___32__SCLAlertView_slideInFromRight__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== slideInFromCenter @ 0001cc80 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInFromCenter(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_140;
  undefined4 local_138;
  undefined4 local_134;
  code *local_130;
  undefined *local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  code *local_108;
  undefined *local_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _CGAffineTransformMakeScale(0x4008000000000000,0x4008000000000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar3,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar3);
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_118 = PTR___NSConcreteStackBlock_00030038;
  local_110 = 0xc2000000;
  local_10c = 0;
  local_108 = ___33__SCLAlertView_slideInFromCenter__block_invoke;
  local_100 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_f8 = _objc_retain(local_28);
  local_140 = puVar1;
  local_138 = 0xc2000000;
  local_134 = 0;
  local_130 = ___33__SCLAlertView_slideInFromCenter__block_invoke_2;
  local_128 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_120 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_118
                ,&local_140);
  _objc_storeStrong(&local_120,0);
  _objc_storeStrong(&local_f8,0);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromCenter]_block_invoke @ 0001ce94 =====

void ___33__SCLAlertView_slideInFromCenter__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  local_30 = param_1;
  local_28 = param_1;
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _CGAffineTransformMakeScale(0x3ff0000000000000,0x3ff0000000000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar1,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromCenter]_block_invoke_2 @ 0001d004 =====

void ___33__SCLAlertView_slideInFromCenter__block_invoke_2(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  long local_28;
  byte local_19;
  long local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_19 = param_2 & 1;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___33__SCLAlertView_slideInFromCenter__block_invoke_3;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_1;
  local_18 = param_1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___33__SCLAlertView_slideInFromCenter__block_invoke_4;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,
                &local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromCenter]_block_invoke_3 @ 0001d13c =====

void ___33__SCLAlertView_slideInFromCenter__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}



// ===== ___33-[SCLAlertView_slideInFromCenter]_block_invoke_4 @ 0001d1e0 =====

void ___33__SCLAlertView_slideInFromCenter__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== slideInToCenter @ 0001d25c =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::slideInToCenter(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_140;
  undefined4 local_138;
  undefined4 local_134;
  code *local_130;
  undefined *local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  code *local_108;
  undefined *local_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  _CGAffineTransformMakeScale(0x3fb99999a0000000,0x3fb99999a0000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar3,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar3);
  _objc_msgSend(local_28,PTR_s_view_00036410);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar3,PTR_s_setAlpha__000366e8);
  _objc_release(uVar3);
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_118 = PTR___NSConcreteStackBlock_00030038;
  local_110 = 0xc2000000;
  local_10c = 0;
  local_108 = ___31__SCLAlertView_slideInToCenter__block_invoke;
  local_100 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_f8 = _objc_retain(local_28);
  local_140 = puVar1;
  local_138 = 0xc2000000;
  local_134 = 0;
  local_130 = ___31__SCLAlertView_slideInToCenter__block_invoke_2;
  local_128 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_120 = _objc_retain(local_28);
  _objc_msgSend(0x3fd3333340000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_118
                ,&local_140);
  _objc_storeStrong(&local_120,0);
  _objc_storeStrong(&local_f8,0);
  return;
}



// ===== ___31-[SCLAlertView_slideInToCenter]_block_invoke @ 0001d47c =====

void ___31__SCLAlertView_slideInToCenter__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  long local_30;
  long local_28;
  
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  local_30 = param_1;
  local_28 = param_1;
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _CGAffineTransformMakeScale(0x3ff0000000000000,0x3ff0000000000000);
  _memcpy(auStack_c0,PTR__CGAffineTransformIdentity_00030000,0x30);
  _CGAffineTransformConcat(auStack_c0,auStack_90);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _memcpy(auStack_f0,auStack_60,0x30);
  _objc_msgSend(uVar1,PTR_s_setTransform__00036968,auStack_f0);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  return;
}



// ===== ___31-[SCLAlertView_slideInToCenter]_block_invoke_2 @ 0001d5ec =====

void ___31__SCLAlertView_slideInToCenter__block_invoke_2(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  code *local_68;
  undefined *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined8 local_30;
  long local_28;
  byte local_19;
  long local_18;
  
  puVar2 = PTR__OBJC_CLASS___UIView_00036cb0;
  puVar1 = PTR___NSConcreteStackBlock_00030038;
  local_19 = param_2 & 1;
  local_50 = PTR___NSConcreteStackBlock_00030038;
  local_48 = 0xc2000000;
  local_44 = 0;
  local_40 = ___31__SCLAlertView_slideInToCenter__block_invoke_3;
  local_38 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = param_1;
  local_18 = param_1;
  local_30 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  local_78 = puVar1;
  local_70 = 0xc2000000;
  local_6c = 0;
  local_68 = ___31__SCLAlertView_slideInToCenter__block_invoke_4;
  local_60 = &___block_descriptor_40_e8_32s_e8_v12__0B8l;
  local_58 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(0x3fc99999a0000000,puVar2,PTR_s_animateWithDuration_animations_c_00036960,&local_50,
                &local_78);
  _objc_storeStrong(&local_58,0);
  _objc_storeStrong(&local_30,0);
  return;
}



// ===== ___31-[SCLAlertView_slideInToCenter]_block_invoke_3 @ 0001d724 =====

void ___31__SCLAlertView_slideInToCenter__block_invoke_3
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_msgSend(*(undefined8 *)
                         (*(long *)(param_3 + 0x20) + (long)SCLAlertView::_backgroundView),
                        PTR_s_center_00036980);
  _objc_msgSend(*(undefined8 *)(param_3 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,param_2,uVar1,PTR_s_setCenter__00036988);
  _objc_release(uVar1);
  return;
}



// ===== ___31-[SCLAlertView_slideInToCenter]_block_invoke_4 @ 0001d7c8 =====

void ___31__SCLAlertView_slideInToCenter__block_invoke_4(long param_1)

{
  long lVar1;
  
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
  }
  return;
}



// ===== simplyAppear @ 0001d844 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::simplyAppear(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  dispatch_time_t dVar2;
  undefined *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  backgroundView(param_1,(SEL)PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(local_18,PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  dVar2 = _dispatch_time(0,200000000);
  _objc_retainAutoreleaseReturnValue(PTR___dispatch_main_q_00030050);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_48 = PTR___NSConcreteStackBlock_00030038;
  local_40 = 0xc2000000;
  local_3c = 0;
  local_38 = ___28__SCLAlertView_simplyAppear__block_invoke;
  local_30 = &___block_descriptor_40_e8_32s_e5_v8__0l;
  local_28 = _objc_retain(local_18);
  _dispatch_after(dVar2,uVar1,&local_48);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== ___28-[SCLAlertView_simplyAppear]_block_invoke @ 0001d998 =====

void ___28__SCLAlertView_simplyAppear__block_invoke(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_backgroundOpacity);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_backgroundView_000364c8);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_view_00036410);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setAlpha__000366e8);
  _objc_release(uVar1);
  if (*(long *)(*(long *)(param_1 + 0x20) + (long)SCLAlertView::_showAnimationCompletionBlock) != 0)
  {
    _objc_msgSend(*(undefined8 *)(param_1 + 0x20),PTR_s_showAnimationCompletionBlock_00036970);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar2 + 0x10))();
    _objc_release(lVar2);
  }
  return;
}



// ===== cornerRadius @ 0001daa8 =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::cornerRadius(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_cornerRadius);
}



// ===== setCornerRadius: @ 0001dad8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCornerRadius_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_cornerRadius) = param_3;
  return;
}



// ===== tintTopCircle @ 0001db04 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::tintTopCircle(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_tintTopCircle) & 1;
}



// ===== setTintTopCircle: @ 0001db38 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setTintTopCircle_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_tintTopCircle) = (byte)param_3 & 1;
  return;
}



// ===== useLargerIcon @ 0001db78 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::useLargerIcon(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_useLargerIcon) & 1;
}



// ===== setUseLargerIcon: @ 0001dbac =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setUseLargerIcon_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_useLargerIcon) = (byte)param_3 & 1;
  return;
}



// ===== labelTitle @ 0001dbec =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::labelTitle(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_labelTitle);
}



// ===== setLabelTitle: @ 0001dc18 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setLabelTitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_labelTitle,param_3);
  return;
}



// ===== viewText @ 0001dc58 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::viewText(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_viewText);
}



// ===== setViewText: @ 0001dc84 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setViewText_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_viewText,param_3);
  return;
}



// ===== activityIndicatorView @ 0001dcc4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::activityIndicatorView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_activityIndicatorView);
}



// ===== setActivityIndicatorView: @ 0001dcf0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setActivityIndicatorView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_activityIndicatorView,param_3);
  return;
}



// ===== shouldDismissOnTapOutside @ 0001dd30 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::shouldDismissOnTapOutside(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_shouldDismissOnTapOutside) & 1;
}



// ===== soundURL @ 0001dd64 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::soundURL(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_soundURL);
}



// ===== attributedFormatBlock @ 0001dd90 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::attributedFormatBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_attributedFormatBlock,0);
  return IVar1;
}



// ===== setAttributedFormatBlock: @ 0001ddc0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setAttributedFormatBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_attributedFormatBlock);
  return;
}



// ===== completeButtonFormatBlock @ 0001de00 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::completeButtonFormatBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_completeButtonFormatBlock,0);
  return IVar1;
}



// ===== setCompleteButtonFormatBlock: @ 0001de30 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCompleteButtonFormatBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_completeButtonFormatBlock);
  return;
}



// ===== buttonFormatBlock @ 0001de70 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::buttonFormatBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_buttonFormatBlock,0);
  return IVar1;
}



// ===== setButtonFormatBlock: @ 0001dea0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setButtonFormatBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_buttonFormatBlock);
  return;
}



// ===== forceHideBlock @ 0001dee0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::forceHideBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_forceHideBlock,0);
  return IVar1;
}



// ===== setForceHideBlock: @ 0001df10 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setForceHideBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_forceHideBlock);
  return;
}



// ===== hideAnimationType @ 0001df50 =====

/* Function Stack Size: 0x10 bytes */

long_long SCLAlertView::hideAnimationType(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_hideAnimationType);
}



// ===== setHideAnimationType: @ 0001df78 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setHideAnimationType_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_hideAnimationType) = param_3;
  return;
}



// ===== showAnimationType @ 0001dfa8 =====

/* Function Stack Size: 0x10 bytes */

long_long SCLAlertView::showAnimationType(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_showAnimationType);
}



// ===== setShowAnimationType: @ 0001dfd0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setShowAnimationType_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_showAnimationType) = param_3;
  return;
}



// ===== backgroundType @ 0001e000 =====

/* Function Stack Size: 0x10 bytes */

long_long SCLAlertView::backgroundType(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_backgroundType);
}



// ===== setBackgroundType: @ 0001e028 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setBackgroundType_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_backgroundType) = param_3;
  return;
}



// ===== customViewColor @ 0001e058 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::customViewColor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_customViewColor);
}



// ===== setCustomViewColor: @ 0001e084 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCustomViewColor_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_customViewColor,param_3);
  return;
}



// ===== backgroundViewColor @ 0001e0c4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::backgroundViewColor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_backgroundViewColor);
}



// ===== iconTintColor @ 0001e0f0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::iconTintColor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_iconTintColor);
}



// ===== setIconTintColor: @ 0001e11c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setIconTintColor_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_iconTintColor,param_3);
  return;
}



// ===== circleIconHeight @ 0001e15c =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::circleIconHeight(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_circleIconHeight);
}



// ===== setCircleIconHeight: @ 0001e184 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCircleIconHeight_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_circleIconHeight) = param_3;
  return;
}



// ===== extensionBounds @ 0001e1b4 =====

/* Function Stack Size: 0x10 bytes */

CGRect SCLAlertView::extensionBounds(ID param_1,SEL param_2)

{
  return *(CGRect *)(param_1 + (long)_extensionBounds);
}



// ===== setExtensionBounds: @ 0001e1fc =====

/* Function Stack Size: 0x30 bytes */

void SCLAlertView::setExtensionBounds_(ID param_1,SEL param_2,CGRect param_3)

{
  double *pdVar1;
  
  pdVar1 = (double *)(param_1 + (long)_extensionBounds);
  pdVar1[1] = param_3.field0_0x0.field1_0x8;
  *pdVar1 = param_3.field0_0x0.field0_0x0;
  pdVar1[3] = param_3.field1_0x10.field1_0x8;
  pdVar1[2] = param_3.field1_0x10.field0_0x0;
  return;
}



// ===== statusBarHidden @ 0001e244 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::statusBarHidden(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_statusBarHidden) & 1;
}



// ===== setStatusBarHidden: @ 0001e278 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setStatusBarHidden_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_statusBarHidden) = (byte)param_3 & 1;
  return;
}



// ===== statusBarStyle @ 0001e2b8 =====

/* Function Stack Size: 0x10 bytes */

long_long SCLAlertView::statusBarStyle(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_statusBarStyle);
}



// ===== setStatusBarStyle: @ 0001e2e0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setStatusBarStyle_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_statusBarStyle) = param_3;
  return;
}



// ===== horizontalButtons @ 0001e310 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::horizontalButtons(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_horizontalButtons) & 1;
}



// ===== setHorizontalButtons: @ 0001e344 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setHorizontalButtons_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_horizontalButtons) = (byte)param_3 & 1;
  return;
}



// ===== inputs @ 0001e384 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::inputs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_inputs);
}



// ===== setInputs: @ 0001e3b0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setInputs_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_inputs,param_3);
  return;
}



// ===== customViews @ 0001e3f0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::customViews(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_customViews);
}



// ===== setCustomViews: @ 0001e41c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCustomViews_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_customViews,param_3);
  return;
}



// ===== buttons @ 0001e45c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::buttons(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_buttons);
}



// ===== setButtons: @ 0001e488 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setButtons_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_buttons,param_3);
  return;
}



// ===== circleIconImageView @ 0001e4c8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::circleIconImageView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_circleIconImageView);
}



// ===== setCircleIconImageView: @ 0001e4f4 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCircleIconImageView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_circleIconImageView,param_3);
  return;
}



// ===== circleView @ 0001e534 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::circleView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_circleView);
}



// ===== setCircleView: @ 0001e560 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCircleView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_circleView,param_3);
  return;
}



// ===== circleViewBackground @ 0001e5a0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::circleViewBackground(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_circleViewBackground);
}



// ===== setCircleViewBackground: @ 0001e5cc =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setCircleViewBackground_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_circleViewBackground,param_3);
  return;
}



// ===== contentView @ 0001e60c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::contentView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_contentView);
}



// ===== setContentView: @ 0001e638 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setContentView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_contentView,param_3);
  return;
}



// ===== backgroundView @ 0001e678 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::backgroundView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_backgroundView);
}



// ===== setBackgroundView: @ 0001e6a4 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setBackgroundView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_backgroundView,param_3);
  return;
}



// ===== gestureRecognizer @ 0001e6e4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::gestureRecognizer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_gestureRecognizer);
}



// ===== setGestureRecognizer: @ 0001e710 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setGestureRecognizer_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_gestureRecognizer,param_3);
  return;
}



// ===== titleFontFamily @ 0001e750 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::titleFontFamily(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_titleFontFamily);
}



// ===== setTitleFontFamily: @ 0001e77c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setTitleFontFamily_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_titleFontFamily,param_3);
  return;
}



// ===== bodyTextFontFamily @ 0001e7bc =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::bodyTextFontFamily(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_bodyTextFontFamily);
}



// ===== setBodyTextFontFamily: @ 0001e7e8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setBodyTextFontFamily_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_bodyTextFontFamily,param_3);
  return;
}



// ===== buttonsFontFamily @ 0001e828 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::buttonsFontFamily(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_buttonsFontFamily);
}



// ===== setButtonsFontFamily: @ 0001e854 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setButtonsFontFamily_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_buttonsFontFamily,param_3);
  return;
}



// ===== previousWindow @ 0001e894 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::previousWindow(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_previousWindow);
}



// ===== setPreviousWindow: @ 0001e8c0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setPreviousWindow_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_previousWindow,param_3);
  return;
}



// ===== SCLAlertWindow @ 0001e900 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::SCLAlertWindow(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_SCLAlertWindow);
}



// ===== setSCLAlertWindow: @ 0001e92c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setSCLAlertWindow_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_SCLAlertWindow,param_3);
  return;
}



// ===== dismissBlock @ 0001e96c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::dismissBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_dismissBlock,0);
  return IVar1;
}



// ===== setDismissBlock: @ 0001e99c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setDismissBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_dismissBlock);
  return;
}



// ===== dismissAnimationCompletionBlock @ 0001e9dc =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::dismissAnimationCompletionBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_dismissAnimationCompletionBlock,0);
  return IVar1;
}



// ===== setDismissAnimationCompletionBlock: @ 0001ea0c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setDismissAnimationCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_dismissAnimationCompletionBlock);
  return;
}



// ===== showAnimationCompletionBlock @ 0001ea4c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::showAnimationCompletionBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_showAnimationCompletionBlock,0);
  return IVar1;
}



// ===== setShowAnimationCompletionBlock: @ 0001ea7c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setShowAnimationCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_showAnimationCompletionBlock);
  return;
}



// ===== rootViewController @ 0001eabc =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::rootViewController(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + (long)_rootViewController);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}



// ===== setRootViewController: @ 0001eaf4 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setRootViewController_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeWeak(param_1 + (long)_rootViewController,param_3);
  return;
}



// ===== restoreInteractivePopGestureDelegate @ 0001eb34 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertView::restoreInteractivePopGestureDelegate(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + (long)_restoreInteractivePopGestureDelegate);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}



// ===== setRestoreInteractivePopGestureDelegate: @ 0001eb6c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setRestoreInteractivePopGestureDelegate_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeWeak(param_1 + (long)_restoreInteractivePopGestureDelegate,param_3);
  return;
}



// ===== soundID @ 0001ebac =====

/* Function Stack Size: 0x10 bytes */

unsigned_int SCLAlertView::soundID(ID param_1,SEL param_2)

{
  return *(unsigned_int *)(param_1 + (long)_soundID);
}



// ===== setSoundID: @ 0001ebd4 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setSoundID_(ID param_1,SEL param_2,unsigned_int param_3)

{
  *(unsigned_int *)(param_1 + (long)_soundID) = param_3;
  return;
}



// ===== canAddObservers @ 0001ec04 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::canAddObservers(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_canAddObservers) & 1;
}



// ===== setCanAddObservers: @ 0001ec38 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setCanAddObservers_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_canAddObservers) = (byte)param_3 & 1;
  return;
}



// ===== keyboardIsVisible @ 0001ec78 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::keyboardIsVisible(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_keyboardIsVisible) & 1;
}



// ===== setKeyboardIsVisible: @ 0001ecac =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setKeyboardIsVisible_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_keyboardIsVisible) = (byte)param_3 & 1;
  return;
}



// ===== usingNewWindow @ 0001ecec =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::usingNewWindow(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_usingNewWindow) & 1;
}



// ===== setUsingNewWindow: @ 0001ed20 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setUsingNewWindow_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_usingNewWindow) = (byte)param_3 & 1;
  return;
}



// ===== restoreInteractivePopGestureEnabled @ 0001ed60 =====

/* Function Stack Size: 0x10 bytes */

bool SCLAlertView::restoreInteractivePopGestureEnabled(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + (long)_restoreInteractivePopGestureEnabled) & 1;
}



// ===== setRestoreInteractivePopGestureEnabled: @ 0001ed94 =====

/* Function Stack Size: 0x14 bytes */

void SCLAlertView::setRestoreInteractivePopGestureEnabled_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + (long)_restoreInteractivePopGestureEnabled) = (byte)param_3 & 1;
  return;
}



// ===== backgroundOpacity @ 0001edd4 =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::backgroundOpacity(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_backgroundOpacity);
}



// ===== setBackgroundOpacity: @ 0001edfc =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setBackgroundOpacity_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_backgroundOpacity) = param_3;
  return;
}



// ===== titleFontSize @ 0001ee2c =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::titleFontSize(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_titleFontSize);
}



// ===== setTitleFontSize: @ 0001ee54 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setTitleFontSize_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_titleFontSize) = param_3;
  return;
}



// ===== bodyFontSize @ 0001ee84 =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::bodyFontSize(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_bodyFontSize);
}



// ===== setBodyFontSize: @ 0001eeac =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setBodyFontSize_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_bodyFontSize) = param_3;
  return;
}



// ===== buttonsFontSize @ 0001eedc =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::buttonsFontSize(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_buttonsFontSize);
}



// ===== setButtonsFontSize: @ 0001ef04 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setButtonsFontSize_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_buttonsFontSize) = param_3;
  return;
}



// ===== windowHeight @ 0001ef34 =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::windowHeight(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_windowHeight);
}



// ===== setWindowHeight: @ 0001ef5c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setWindowHeight_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_windowHeight) = param_3;
  return;
}



// ===== windowWidth @ 0001ef8c =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::windowWidth(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_windowWidth);
}



// ===== setWindowWidth: @ 0001efb4 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_windowWidth) = param_3;
  return;
}



// ===== subTitleHeight @ 0001efe4 =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::subTitleHeight(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_subTitleHeight);
}



// ===== subTitleY @ 0001f00c =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertView::subTitleY(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)_subTitleY);
}



// ===== setSubTitleY: @ 0001f034 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertView::setSubTitleY_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)_subTitleY) = param_3;
  return;
}



// ===== .cxx_destruct @ 0001f064 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertView::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_destroyWeak(param_1 + (long)_restoreInteractivePopGestureDelegate);
  _objc_destroyWeak(param_1 + (long)_rootViewController);
  _objc_storeStrong(param_1 + (long)_showAnimationCompletionBlock,0);
  _objc_storeStrong(param_1 + (long)_dismissAnimationCompletionBlock,0);
  _objc_storeStrong(param_1 + (long)_dismissBlock,0);
  _objc_storeStrong(param_1 + (long)_SCLAlertWindow,0);
  _objc_storeStrong(param_1 + (long)_previousWindow,0);
  _objc_storeStrong(param_1 + (long)_buttonsFontFamily,0);
  _objc_storeStrong(param_1 + (long)_bodyTextFontFamily,0);
  _objc_storeStrong(param_1 + (long)_titleFontFamily,0);
  _objc_storeStrong(param_1 + (long)_gestureRecognizer,0);
  _objc_storeStrong(param_1 + (long)_backgroundView,0);
  _objc_storeStrong(param_1 + (long)_contentView,0);
  _objc_storeStrong(param_1 + (long)_circleViewBackground,0);
  _objc_storeStrong(param_1 + (long)_circleView,0);
  _objc_storeStrong(param_1 + (long)_circleIconImageView,0);
  _objc_storeStrong(param_1 + (long)_buttons,0);
  _objc_storeStrong(param_1 + (long)_customViews,0);
  _objc_storeStrong(param_1 + (long)_inputs,0);
  _objc_storeStrong(param_1 + (long)_iconTintColor,0);
  _objc_storeStrong(param_1 + (long)_backgroundViewColor,0);
  _objc_storeStrong(param_1 + (long)_customViewColor,0);
  _objc_storeStrong(param_1 + (long)_forceHideBlock,0);
  _objc_storeStrong(param_1 + (long)_buttonFormatBlock,0);
  _objc_storeStrong(param_1 + (long)_completeButtonFormatBlock,0);
  _objc_storeStrong(param_1 + (long)_attributedFormatBlock,0);
  _objc_storeStrong(param_1 + (long)_soundURL,0);
  _objc_storeStrong(param_1 + (long)_activityIndicatorView,0);
  _objc_storeStrong(param_1 + (long)_viewText,0);
  _objc_storeStrong(param_1 + (long)_labelTitle,0);
  return;
}



// ===== title @ 0001f3d0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewTextFieldBuilder::title(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x18) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___37__SCLALertViewTextFieldBuilder_title__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e48___SCLALertViewTextFieldBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x18);
    *(undefined8 *)(local_18 + 0x18) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x18));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___37-[SCLALertViewTextFieldBuilder_title]_block_invoke @ 0001f498 =====

void ___37__SCLALertViewTextFieldBuilder_title__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterTitle__00036998,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== ___copy_helper_block_e8_32w @ 0001f534 =====

void ___copy_helper_block_e8_32w(long param_1,long param_2)

{
  _objc_copyWeak(param_1 + 0x20,param_2 + 0x20);
  return;
}



// ===== ___destroy_helper_block_e8_32w @ 0001f568 =====

void ___destroy_helper_block_e8_32w(long param_1)

{
  _objc_destroyWeak(param_1 + 0x20);
  return;
}



// ===== textField @ 0001f590 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewTextFieldBuilder::textField(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + 8);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}



// ===== setTextField: @ 0001f5bc =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewTextFieldBuilder::setTextField_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeWeak(param_1 + 8,param_3);
  return;
}



// ===== parameterTitle @ 0001f5f0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewTextFieldBuilder::parameterTitle(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x10,0);
  return IVar1;
}



// ===== setParameterTitle: @ 0001f618 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewTextFieldBuilder::setParameterTitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x10);
  return;
}



// ===== setTitle: @ 0001f650 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewTextFieldBuilder::setTitle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x18);
  return;
}



// ===== .cxx_destruct @ 0001f688 =====

/* Function Stack Size: 0x10 bytes */

void SCLALertViewTextFieldBuilder::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_destroyWeak(param_1 + 8);
  return;
}



// ===== title @ 0001f6e4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::title(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x38) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___34__SCLALertViewButtonBuilder_title__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e45___SCLALertViewButtonBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x38);
    *(undefined8 *)(local_18 + 0x38) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x38));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___34-[SCLALertViewButtonBuilder_title]_block_invoke @ 0001f7ac =====

void ___34__SCLALertViewButtonBuilder_title__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterTitle__00036998,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== target @ 0001f848 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::target(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x40) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___35__SCLALertViewButtonBuilder_target__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e35___SCLALertViewButtonBuilder_16__0_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x40);
    *(undefined8 *)(local_18 + 0x40) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x40));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___35-[SCLALertViewButtonBuilder_target]_block_invoke @ 0001f910 =====

void ___35__SCLALertViewButtonBuilder_target__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterTarget__000369a0,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== selector @ 0001f9a8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::selector(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x48) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___37__SCLALertViewButtonBuilder_selector__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e35___SCLALertViewButtonBuilder_16__0_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x48);
    *(undefined8 *)(local_18 + 0x48) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x48));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___37-[SCLALertViewButtonBuilder_selector]_block_invoke @ 0001fa70 =====

void ___37__SCLALertViewButtonBuilder_selector__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterSelector__000369a8,param_2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== actionBlock @ 0001fadc =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::actionBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x50) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___40__SCLALertViewButtonBuilder_actionBlock__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e41___SCLALertViewButtonBuilder_16__0__<v__>8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x50);
    *(undefined8 *)(local_18 + 0x50) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x50));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___40-[SCLALertViewButtonBuilder_actionBlock]_block_invoke @ 0001fba4 =====

void ___40__SCLALertViewButtonBuilder_actionBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterActionBlock__000369b0,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== validationBlock @ 0001fc40 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::validationBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x58) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___44__SCLALertViewButtonBuilder_validationBlock__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e41___SCLALertViewButtonBuilder_16__0__<B__>8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x58);
    *(undefined8 *)(local_18 + 0x58) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x58));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___44-[SCLALertViewButtonBuilder_validationBlock]_block_invoke @ 0001fd08 =====

void ___44__SCLALertViewButtonBuilder_validationBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterValidationBlock__000369b8,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== button @ 0001fda4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::button(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + 8);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}



// ===== setButton: @ 0001fdd0 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setButton_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeWeak(param_1 + 8,param_3);
  return;
}



// ===== parameterTitle @ 0001fe04 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::parameterTitle(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x10,0);
  return IVar1;
}



// ===== setParameterTitle: @ 0001fe2c =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setParameterTitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x10);
  return;
}



// ===== parameterTarget @ 0001fe64 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::parameterTarget(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + 0x18);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}



// ===== setParameterTarget: @ 0001fe90 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setParameterTarget_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeWeak(param_1 + 0x18,param_3);
  return;
}



// ===== parameterSelector @ 0001fec4 =====

/* Function Stack Size: 0x10 bytes */

SEL SCLALertViewButtonBuilder::parameterSelector(ID param_1,SEL param_2)

{
  return *(SEL *)(param_1 + 0x20);
}



// ===== setParameterSelector: @ 0001fee0 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setParameterSelector_(ID param_1,SEL param_2,SEL param_3)

{
  *(SEL *)(param_1 + 0x20) = param_3;
  return;
}



// ===== parameterActionBlock @ 0001ff04 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::parameterActionBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x28,0);
  return IVar1;
}



// ===== setParameterActionBlock: @ 0001ff2c =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setParameterActionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x28);
  return;
}



// ===== parameterValidationBlock @ 0001ff64 =====

/* Function Stack Size: 0x10 bytes */

ID SCLALertViewButtonBuilder::parameterValidationBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x30,0);
  return IVar1;
}



// ===== setParameterValidationBlock: @ 0001ff8c =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setParameterValidationBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x30);
  return;
}



// ===== setTitle: @ 0001ffc4 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setTitle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x38);
  return;
}



// ===== setTarget: @ 0001fffc =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setTarget_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x40);
  return;
}



// ===== setSelector: @ 00020034 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setSelector_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x48);
  return;
}



// ===== setActionBlock: @ 0002006c =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setActionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x50);
  return;
}



// ===== setValidationBlock: @ 000200a4 =====

/* Function Stack Size: 0x18 bytes */

void SCLALertViewButtonBuilder::setValidationBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x58);
  return;
}



// ===== .cxx_destruct @ 000200dc =====

/* Function Stack Size: 0x10 bytes */

void SCLALertViewButtonBuilder::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x58,0);
  _objc_storeStrong(param_1 + 0x50,0);
  _objc_storeStrong(param_1 + 0x48,0);
  _objc_storeStrong(param_1 + 0x40,0);
  _objc_storeStrong(param_1 + 0x38,0);
  _objc_storeStrong(param_1 + 0x30,0);
  _objc_storeStrong(param_1 + 0x28,0);
  _objc_destroyWeak(param_1 + 0x18);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_destroyWeak(param_1 + 8);
  return;
}



// ===== init @ 000201a4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::init(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLAlertViewBuilder_00036d50;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    uVar1 = _objc_alloc(PTR_SCLAlertView_00036d30);
    uVar1 = _objc_msgSend(uVar1,PTR_s_init_00036218);
    _objc_msgSend(local_18,PTR_s_setAlertView__000369c0,uVar1);
    _objc_release(uVar1);
  }
  IVar2 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar2;
}



// ===== initWithNewWindow @ 0002029c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::initWithNewWindow(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLAlertViewBuilder_00036d50;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    uVar1 = _objc_alloc(PTR_SCLAlertView_00036d30);
    uVar1 = _objc_msgSend(uVar1,PTR_s_initWithNewWindow_000369c8);
    _objc_msgSend(local_18,PTR_s_setAlertView__000369c0,uVar1);
    _objc_release(uVar1);
  }
  IVar2 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar2;
}



// ===== initWithNewWindowWidth: @ 00020394 =====

/* Function Stack Size: 0x18 bytes */

ID SCLAlertViewBuilder::initWithNewWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID local_38;
  undefined *local_30;
  double local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_30 = PTR_SCLAlertViewBuilder_00036d50;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    uVar1 = _objc_alloc(PTR_SCLAlertView_00036d30);
    uVar1 = _objc_msgSend(local_28,uVar1,PTR_s_initWithNewWindowWidth__000369d0);
    _objc_msgSend(local_18,PTR_s_setAlertView__000369c0,uVar1);
    _objc_release(uVar1);
  }
  IVar2 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar2;
}



// ===== cornerRadius @ 00020494 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::cornerRadius(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x10) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___35__SCLAlertViewBuilder_cornerRadius__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_16__0d8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x10);
    *(undefined8 *)(local_18 + 0x10) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x10));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___35-[SCLAlertViewBuilder_cornerRadius]_block_invoke @ 0002055c =====

void ___35__SCLAlertViewBuilder_cornerRadius__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_2 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== tintTopCircle @ 000205ec =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::tintTopCircle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x18) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___36__SCLAlertViewBuilder_tintTopCircle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_12__0B8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x18);
    *(undefined8 *)(local_18 + 0x18) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x18));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___36-[SCLAlertViewBuilder_tintTopCircle]_block_invoke @ 000206b4 =====

void ___36__SCLAlertViewBuilder_tintTopCircle__block_invoke(long param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setTintTopCircle__00036400,param_2 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== useLargerIcon @ 00020750 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::useLargerIcon(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x20) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___36__SCLAlertViewBuilder_useLargerIcon__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_12__0B8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x20);
    *(undefined8 *)(local_18 + 0x20) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x20));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___36-[SCLAlertViewBuilder_useLargerIcon]_block_invoke @ 00020818 =====

void ___36__SCLAlertViewBuilder_useLargerIcon__block_invoke(long param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setUseLargerIcon__000369e0,param_2 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== labelTitle @ 000208b4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::labelTitle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x28) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___33__SCLAlertViewBuilder_labelTitle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e38___SCLAlertViewBuilder_16__0__UILabel_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x28);
    *(undefined8 *)(local_18 + 0x28) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x28));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___33-[SCLAlertViewBuilder_labelTitle]_block_invoke @ 0002097c =====

void ___33__SCLAlertViewBuilder_labelTitle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setLabelTitle__000369e8,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== viewText @ 00020a3c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::viewText(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x30) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___31__SCLAlertViewBuilder_viewText__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e41___SCLAlertViewBuilder_16__0__UITextView_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x30);
    *(undefined8 *)(local_18 + 0x30) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x30));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___31-[SCLAlertViewBuilder_viewText]_block_invoke @ 00020b04 =====

void ___31__SCLAlertViewBuilder_viewText__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setViewText__000369f0,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== activityIndicatorView @ 00020bc4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::activityIndicatorView(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x38) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___44__SCLAlertViewBuilder_activityIndicatorView__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e54___SCLAlertViewBuilder_16__0__UIActivityIndicatorView_8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x38);
    *(undefined8 *)(local_18 + 0x38) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x38));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___44-[SCLAlertViewBuilder_activityIndicatorView]_block_invoke @ 00020c8c =====

void ___44__SCLAlertViewBuilder_activityIndicatorView__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setActivityIndicatorView__000369f8,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== shouldDismissOnTapOutside @ 00020d4c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::shouldDismissOnTapOutside(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x40) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___48__SCLAlertViewBuilder_shouldDismissOnTapOutside__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_12__0B8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x40);
    *(undefined8 *)(local_18 + 0x40) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x40));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___48-[SCLAlertViewBuilder_shouldDismissOnTapOutside]_block_invoke @ 00020e14 =====

void ___48__SCLAlertViewBuilder_shouldDismissOnTapOutside__block_invoke(long param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setShouldDismissOnTapOutside__000363c8,param_2 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== soundURL @ 00020eb0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::soundURL(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x48) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___31__SCLAlertViewBuilder_soundURL__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e36___SCLAlertViewBuilder_16__0__NSURL_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x48);
    *(undefined8 *)(local_18 + 0x48) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x48));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___31-[SCLAlertViewBuilder_soundURL]_block_invoke @ 00020f78 =====

void ___31__SCLAlertViewBuilder_soundURL__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setSoundURL__00036a00,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== attributedFormatBlock @ 00021038 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::attributedFormatBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x50) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___44__SCLAlertViewBuilder_attributedFormatBlock__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e66___SCLAlertViewBuilder_16__0__<__NSAttributedString_____NSString_>8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x50);
    *(undefined8 *)(local_18 + 0x50) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x50));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___44-[SCLAlertViewBuilder_attributedFormatBlock]_block_invoke @ 00021100 =====

void ___44__SCLAlertViewBuilder_attributedFormatBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setAttributedFormatBlock__00036a08,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== completeButtonFormatBlock @ 000211c0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::completeButtonFormatBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x58) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___48__SCLAlertViewBuilder_completeButtonFormatBlock__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e49___SCLAlertViewBuilder_16__0__<__NSDictionary___>8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x58);
    *(undefined8 *)(local_18 + 0x58) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x58));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___48-[SCLAlertViewBuilder_completeButtonFormatBlock]_block_invoke @ 00021288 =====

void ___48__SCLAlertViewBuilder_completeButtonFormatBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setCompleteButtonFormatBlock__00036630,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== buttonFormatBlock @ 00021348 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::buttonFormatBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x60) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___40__SCLAlertViewBuilder_buttonFormatBlock__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e49___SCLAlertViewBuilder_16__0__<__NSDictionary___>8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x60);
    *(undefined8 *)(local_18 + 0x60) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x60));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___40-[SCLAlertViewBuilder_buttonFormatBlock]_block_invoke @ 00021410 =====

void ___40__SCLAlertViewBuilder_buttonFormatBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setButtonFormatBlock__00036640,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== forceHideBlock @ 000214d0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::forceHideBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x68) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___37__SCLAlertViewBuilder_forceHideBlock__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e35___SCLAlertViewBuilder_16__0__<v__>8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x68);
    *(undefined8 *)(local_18 + 0x68) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x68));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___37-[SCLAlertViewBuilder_forceHideBlock]_block_invoke @ 00021598 =====

void ___37__SCLAlertViewBuilder_forceHideBlock__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setForceHideBlock__00036a10,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== hideAnimationType @ 00021658 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::hideAnimationType(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x70) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___40__SCLAlertViewBuilder_hideAnimationType__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_16__0q8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x70);
    *(undefined8 *)(local_18 + 0x70) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x70));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___40-[SCLAlertViewBuilder_hideAnimationType]_block_invoke @ 00021720 =====

void ___40__SCLAlertViewBuilder_hideAnimationType__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setHideAnimationType__000363e8,param_2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== showAnimationType @ 000217b0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::showAnimationType(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x78) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___40__SCLAlertViewBuilder_showAnimationType__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_16__0q8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x78);
    *(undefined8 *)(local_18 + 0x78) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x78));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___40-[SCLAlertViewBuilder_showAnimationType]_block_invoke @ 00021878 =====

void ___40__SCLAlertViewBuilder_showAnimationType__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setShowAnimationType__000363f0,param_2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== backgroundType @ 00021908 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::backgroundType(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x80) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___37__SCLAlertViewBuilder_backgroundType__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_16__0q8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x80);
    *(undefined8 *)(local_18 + 0x80) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x80));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___37-[SCLAlertViewBuilder_backgroundType]_block_invoke @ 000219d0 =====

void ___37__SCLAlertViewBuilder_backgroundType__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setBackgroundType__000363f8,param_2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== customViewColor @ 00021a60 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::customViewColor(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x88) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___38__SCLAlertViewBuilder_customViewColor__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e38___SCLAlertViewBuilder_16__0__UIColor_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x88);
    *(undefined8 *)(local_18 + 0x88) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x88));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___38-[SCLAlertViewBuilder_customViewColor]_block_invoke @ 00021b28 =====

void ___38__SCLAlertViewBuilder_customViewColor__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setCustomViewColor__00036a18,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== backgroundViewColor @ 00021be8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::backgroundViewColor(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x90) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___42__SCLAlertViewBuilder_backgroundViewColor__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e38___SCLAlertViewBuilder_16__0__UIColor_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x90);
    *(undefined8 *)(local_18 + 0x90) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x90));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___42-[SCLAlertViewBuilder_backgroundViewColor]_block_invoke @ 00021cb0 =====

void ___42__SCLAlertViewBuilder_backgroundViewColor__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setBackgroundViewColor__00036478,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== iconTintColor @ 00021d70 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::iconTintColor(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x98) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___36__SCLAlertViewBuilder_iconTintColor__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e38___SCLAlertViewBuilder_16__0__UIColor_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x98);
    *(undefined8 *)(local_18 + 0x98) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x98));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___36-[SCLAlertViewBuilder_iconTintColor]_block_invoke @ 00021e38 =====

void ___36__SCLAlertViewBuilder_iconTintColor__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar3 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setIconTintColor__00036a20,uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar3 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar3);
  return;
}



// ===== circleIconHeight @ 00021ef8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::circleIconHeight(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xa0) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___39__SCLAlertViewBuilder_circleIconHeight__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_16__0d8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xa0);
    *(undefined8 *)(local_18 + 0xa0) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xa0));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___39-[SCLAlertViewBuilder_circleIconHeight]_block_invoke @ 00021fc0 =====

void ___39__SCLAlertViewBuilder_circleIconHeight__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setCircleIconHeight__000363b0);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_2 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== extensionBounds @ 00022050 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::extensionBounds(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xa8) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___38__SCLAlertViewBuilder_extensionBounds__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e60___SCLAlertViewBuilder_40__0_CGRect__CGPoint_dd__CGSize_dd__8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xa8);
    *(undefined8 *)(local_18 + 0xa8) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xa8));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___38-[SCLAlertViewBuilder_extensionBounds]_block_invoke @ 00022118 =====

void ___38__SCLAlertViewBuilder_extensionBounds__block_invoke
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_5 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,param_2,param_3,param_4,uVar2,PTR_s_setExtensionBounds__00036a28);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_5 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== statusBarHidden @ 000221d8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::statusBarHidden(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xb0) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___38__SCLAlertViewBuilder_statusBarHidden__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_12__0B8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xb0);
    *(undefined8 *)(local_18 + 0xb0) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xb0));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___38-[SCLAlertViewBuilder_statusBarHidden]_block_invoke @ 000222a0 =====

void ___38__SCLAlertViewBuilder_statusBarHidden__block_invoke(long param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setStatusBarHidden__00036a30,param_2 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== statusBarStyle @ 0002233c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::statusBarStyle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xb8) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___37__SCLAlertViewBuilder_statusBarStyle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e29___SCLAlertViewBuilder_16__0q8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xb8);
    *(undefined8 *)(local_18 + 0xb8) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xb8));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___37-[SCLAlertViewBuilder_statusBarStyle]_block_invoke @ 00022404 =====

void ___37__SCLAlertViewBuilder_statusBarStyle__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setStatusBarStyle__00036a38,param_2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== alertIsDismissed @ 00022494 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::alertIsDismissed(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xc0) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___39__SCLAlertViewBuilder_alertIsDismissed__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e35___SCLAlertViewBuilder_16__0__<v__>8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xc0);
    *(undefined8 *)(local_18 + 0xc0) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xc0));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___39-[SCLAlertViewBuilder_alertIsDismissed]_block_invoke @ 0002255c =====

void ___39__SCLAlertViewBuilder_alertIsDismissed__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_alertIsDismissed__00036a40,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== alertDismissAnimationIsCompleted @ 00022614 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::alertDismissAnimationIsCompleted(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 200) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___55__SCLAlertViewBuilder_alertDismissAnimationIsCompleted__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e35___SCLAlertViewBuilder_16__0__<v__>8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 200);
    *(undefined8 *)(local_18 + 200) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 200));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___55-[SCLAlertViewBuilder_alertDismissAnimationIsCompleted]_block_invoke @ 000226dc =====

void ___55__SCLAlertViewBuilder_alertDismissAnimationIsCompleted__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_alertDismissAnimationIsCompleted_00036a48,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== alertShowAnimationIsCompleted @ 00022794 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::alertShowAnimationIsCompleted(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xd0) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___52__SCLAlertViewBuilder_alertShowAnimationIsCompleted__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e35___SCLAlertViewBuilder_16__0__<v__>8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xd0);
    *(undefined8 *)(local_18 + 0xd0) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xd0));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___52-[SCLAlertViewBuilder_alertShowAnimationIsCompleted]_block_invoke @ 0002285c =====

void ___52__SCLAlertViewBuilder_alertShowAnimationIsCompleted__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_alertShowAnimationIsCompleted__00036a50,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== removeTopCircle @ 00022914 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::removeTopCircle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xd8) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___38__SCLAlertViewBuilder_removeTopCircle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e26___SCLAlertViewBuilder_8__0l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xd8);
    *(undefined8 *)(local_18 + 0xd8) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xd8));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___38-[SCLAlertViewBuilder_removeTopCircle]_block_invoke @ 000229dc =====

void ___38__SCLAlertViewBuilder_removeTopCircle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_removeTopCircle_00036a58);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== addCustomView @ 00022a5c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addCustomView(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xe0) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___36__SCLAlertViewBuilder_addCustomView__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e37___SCLAlertViewBuilder_16__0__UIView_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xe0);
    *(undefined8 *)(local_18 + 0xe0) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xe0));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___36-[SCLAlertViewBuilder_addCustomView]_block_invoke @ 00022b24 =====

void ___36__SCLAlertViewBuilder_addCustomView__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addCustomView__00036a60,local_20);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addTextField @ 00022be8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addTextField(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xe8) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___35__SCLAlertViewBuilder_addTextField__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e39___SCLAlertViewBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xe8);
    *(undefined8 *)(local_18 + 0xe8) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xe8));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___35-[SCLAlertViewBuilder_addTextField]_block_invoke @ 00022cb0 =====

void ___35__SCLAlertViewBuilder_addTextField__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addTextField__00036a68,local_20);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addCustomTextField @ 00022d74 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addCustomTextField(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xf0) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___41__SCLAlertViewBuilder_addCustomTextField__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e42___SCLAlertViewBuilder_16__0__UITextField_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xf0);
    *(undefined8 *)(local_18 + 0xf0) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xf0));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___41-[SCLAlertViewBuilder_addCustomTextField]_block_invoke @ 00022e3c =====

void ___41__SCLAlertViewBuilder_addCustomTextField__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addCustomTextField__00036a70,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addSwitchViewWithLabelTitle @ 00022ef4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addSwitchViewWithLabelTitle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0xf8) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___50__SCLAlertViewBuilder_addSwitchViewWithLabelTitle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e39___SCLAlertViewBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0xf8);
    *(undefined8 *)(local_18 + 0xf8) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0xf8));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___50-[SCLAlertViewBuilder_addSwitchViewWithLabelTitle]_block_invoke @ 00022fbc =====

void ___50__SCLAlertViewBuilder_addSwitchViewWithLabelTitle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addSwitchViewWithLabel__00036a78,local_20);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addTimerToButtonIndex @ 00023080 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addTimerToButtonIndex(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x100) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___44__SCLAlertViewBuilder_addTimerToButtonIndex__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e32___SCLAlertViewBuilder_20__0q8B16l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x100);
    *(undefined8 *)(local_18 + 0x100) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x100));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___44-[SCLAlertViewBuilder_addTimerToButtonIndex]_block_invoke @ 00023148 =====

void ___44__SCLAlertViewBuilder_addTimerToButtonIndex__block_invoke
               (long param_1,undefined8 param_2,byte param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addTimerToButtonIndex_reverse__00036a80,param_2,param_3 & 1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== setTitleFontFamily @ 000231e4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::setTitleFontFamily(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x108) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___41__SCLAlertViewBuilder_setTitleFontFamily__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e42___SCLAlertViewBuilder_24__0__NSString_8d16l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x108);
    *(undefined8 *)(local_18 + 0x108) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x108));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___41-[SCLAlertViewBuilder_setTitleFontFamily]_block_invoke @ 000232ac =====

void ___41__SCLAlertViewBuilder_setTitleFontFamily__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_2;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setTitleFontFamily_withSize__00036a88,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== setBodyTextFontFamily @ 00023374 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::setBodyTextFontFamily(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x110) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___44__SCLAlertViewBuilder_setBodyTextFontFamily__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e42___SCLAlertViewBuilder_24__0__NSString_8d16l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x110);
    *(undefined8 *)(local_18 + 0x110) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x110));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___44-[SCLAlertViewBuilder_setBodyTextFontFamily]_block_invoke @ 0002343c =====

void ___44__SCLAlertViewBuilder_setBodyTextFontFamily__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_2;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setBodyTextFontFamily_withSize__00036a90,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== setButtonsTextFontFamily @ 00023504 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::setButtonsTextFontFamily(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x118) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___47__SCLAlertViewBuilder_setButtonsTextFontFamily__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e42___SCLAlertViewBuilder_24__0__NSString_8d16l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x118);
    *(undefined8 *)(local_18 + 0x118) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x118));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___47-[SCLAlertViewBuilder_setButtonsTextFontFamily]_block_invoke @ 000235cc =====

void ___47__SCLAlertViewBuilder_setButtonsTextFontFamily__block_invoke
               (undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_2;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(param_1,uVar2,PTR_s_setButtonsTextFontFamily_withSiz_00036a98,local_20);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addButtonWithActionBlock @ 00023694 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addButtonWithActionBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x120) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___47__SCLAlertViewBuilder_addButtonWithActionBlock__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e48___SCLAlertViewBuilder_24__0__NSString_8__<v__>16l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x120);
    *(undefined8 *)(local_18 + 0x120) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x120));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___47-[SCLAlertViewBuilder_addButtonWithActionBlock]_block_invoke @ 0002375c =====

void ___47__SCLAlertViewBuilder_addButtonWithActionBlock__block_invoke
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  local_28 = 0;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addButton_actionBlock__00036660,local_20,local_28);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addButtonWithValidationBlock @ 00023854 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addButtonWithValidationBlock(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x128) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___51__SCLAlertViewBuilder_addButtonWithValidationBlock__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e57___SCLAlertViewBuilder_32__0__NSString_8__<B__>16__<v__>24l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x128);
    *(undefined8 *)(local_18 + 0x128) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x128));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___51-[SCLAlertViewBuilder_addButtonWithValidationBlock]_block_invoke @ 0002391c =====

void ___51__SCLAlertViewBuilder_addButtonWithValidationBlock__block_invoke
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  local_28 = 0;
  _objc_storeStrong(&local_28,param_3);
  local_30 = 0;
  _objc_storeStrong(&local_30,param_4);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addButton_validationBlock_action_00036aa0,local_20,local_28,local_30);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_30,0);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addButtonWithTarget @ 00023a44 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addButtonWithTarget(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x130) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___42__SCLAlertViewBuilder_addButtonWithTarget__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e45___SCLAlertViewBuilder_32__0__NSString_8_16_24l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x130);
    *(undefined8 *)(local_18 + 0x130) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x130));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___42-[SCLAlertViewBuilder_addButtonWithTarget]_block_invoke @ 00023b0c =====

void ___42__SCLAlertViewBuilder_addButtonWithTarget__block_invoke
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  local_28 = 0;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addButton_target_selector__00036aa8,local_20,local_28,param_4);
  _objc_unsafeClaimAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== addButtonWithBuilder @ 00023c0c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addButtonWithBuilder(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x138) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___43__SCLAlertViewBuilder_addButtonWithBuilder__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e56___SCLAlertViewBuilder_16__0__SCLALertViewButtonBuilder_8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x138);
    *(undefined8 *)(local_18 + 0x138) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x138));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___43-[SCLAlertViewBuilder_addButtonWithBuilder]_block_invoke @ 00023cd4 =====

void ___43__SCLAlertViewBuilder_addButtonWithBuilder__block_invoke(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  long local_28;
  
  local_30 = 0;
  local_28 = param_1;
  _objc_storeStrong(&local_30);
  local_40 = 0;
  local_38 = param_1;
  _objc_msgSend(local_30,PTR_s_parameterTarget_00036ab0);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = false;
  if (lVar2 != 0) {
    lVar3 = _objc_msgSend(local_30,PTR_s_parameterSelector_00036ab8);
    bVar1 = lVar3 != 0;
  }
  _objc_release(lVar2);
  if (bVar1) {
    uVar5 = _objc_loadWeakRetained(param_1 + 0x20);
    _objc_msgSend(uVar5,PTR_s_alertView_000369d8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_30,PTR_s_parameterTitle_00036ac0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_30,PTR_s_parameterTarget_00036ab0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    uVar10 = _objc_msgSend(local_30,PTR_s_parameterSelector_00036ab8);
    _objc_msgSend(uVar6,PTR_s_addButton_target_selector__00036aa8,uVar7,uVar8,uVar10);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    uVar10 = local_40;
    local_40 = uVar9;
    _objc_release(uVar10);
    _objc_release(uVar8);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  else {
    _objc_msgSend(local_30,PTR_s_parameterValidationBlock_00036ac8);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    bVar1 = false;
    if (lVar2 != 0) {
      _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
      lVar3 = _objc_retainAutoreleasedReturnValue();
      bVar1 = lVar3 != 0;
      _objc_release(lVar3);
    }
    _objc_release(lVar2);
    if (bVar1) {
      uVar5 = _objc_loadWeakRetained(param_1 + 0x20);
      _objc_msgSend(uVar5,PTR_s_alertView_000369d8);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_30,PTR_s_parameterTitle_00036ac0);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_30,PTR_s_parameterValidationBlock_00036ac8);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend(uVar6,PTR_s_addButton_validationBlock_action_00036aa0,uVar7,uVar8,uVar9);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar10 = local_40;
      local_40 = uVar4;
      _objc_release(uVar10);
      _objc_release(uVar9);
      _objc_release(uVar8);
      _objc_release(uVar7);
      _objc_release(uVar6);
      _objc_release(uVar5);
    }
    else {
      _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
      lVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      if (lVar2 != 0) {
        uVar5 = _objc_loadWeakRetained(param_1 + 0x20);
        _objc_msgSend(uVar5,PTR_s_alertView_000369d8);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(local_30,PTR_s_parameterTitle_00036ac0);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(local_30,PTR_s_parameterActionBlock_00036ad0);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        _objc_msgSend(uVar6,PTR_s_addButton_actionBlock__00036660,uVar7,uVar8);
        uVar9 = _objc_retainAutoreleasedReturnValue();
        uVar10 = local_40;
        local_40 = uVar9;
        _objc_release(uVar10);
        _objc_release(uVar8);
        _objc_release(uVar7);
        _objc_release(uVar6);
        _objc_release(uVar5);
      }
    }
  }
  _objc_msgSend(local_30,PTR_s_setButton__00036ad8,local_40);
  uVar10 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_30,0);
  _objc_autoreleaseReturnValue(uVar10);
  return;
}



// ===== addTextFieldWithBuilder @ 00024174 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::addTextFieldWithBuilder(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x140) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___46__SCLAlertViewBuilder_addTextFieldWithBuilder__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e59___SCLAlertViewBuilder_16__0__SCLALertViewTextFieldBuilder_8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x140);
    *(undefined8 *)(local_18 + 0x140) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x140));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___46-[SCLAlertViewBuilder_addTextFieldWithBuilder]_block_invoke @ 0002423c =====

void ___46__SCLAlertViewBuilder_addTextFieldWithBuilder__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_alertView_000369d8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_20,PTR_s_parameterTitle_00036ac0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_addTextField__00036a68,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_20,PTR_s_setTextField__00036ae0,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar1);
  return;
}



// ===== alertView @ 00024358 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewBuilder::alertView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}



// ===== setAlertView: @ 00024374 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAlertView_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + 8,param_3);
  return;
}



// ===== setCornerRadius: @ 000243a8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setCornerRadius_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x10);
  return;
}



// ===== setTintTopCircle: @ 000243e0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setTintTopCircle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x18);
  return;
}



// ===== setUseLargerIcon: @ 00024418 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setUseLargerIcon_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x20);
  return;
}



// ===== setLabelTitle: @ 00024450 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setLabelTitle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x28);
  return;
}



// ===== setViewText: @ 00024488 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setViewText_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x30);
  return;
}



// ===== setActivityIndicatorView: @ 000244c0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setActivityIndicatorView_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x38);
  return;
}



// ===== setShouldDismissOnTapOutside: @ 000244f8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setShouldDismissOnTapOutside_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x40);
  return;
}



// ===== setSoundURL: @ 00024530 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setSoundURL_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x48);
  return;
}



// ===== setAttributedFormatBlock: @ 00024568 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAttributedFormatBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x50);
  return;
}



// ===== setCompleteButtonFormatBlock: @ 000245a0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setCompleteButtonFormatBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x58);
  return;
}



// ===== setButtonFormatBlock: @ 000245d8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setButtonFormatBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x60);
  return;
}



// ===== setForceHideBlock: @ 00024610 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setForceHideBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x68);
  return;
}



// ===== setHideAnimationType: @ 00024648 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setHideAnimationType_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x70);
  return;
}



// ===== setShowAnimationType: @ 00024680 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setShowAnimationType_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x78);
  return;
}



// ===== setBackgroundType: @ 000246b8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setBackgroundType_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x80);
  return;
}



// ===== setCustomViewColor: @ 000246f0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setCustomViewColor_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x88);
  return;
}



// ===== setBackgroundViewColor: @ 00024728 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setBackgroundViewColor_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x90);
  return;
}



// ===== setIconTintColor: @ 00024760 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setIconTintColor_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x98);
  return;
}



// ===== setCircleIconHeight: @ 00024798 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setCircleIconHeight_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xa0);
  return;
}



// ===== setExtensionBounds: @ 000247d0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setExtensionBounds_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xa8);
  return;
}



// ===== setStatusBarHidden: @ 00024808 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setStatusBarHidden_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xb0);
  return;
}



// ===== setStatusBarStyle: @ 00024840 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setStatusBarStyle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xb8);
  return;
}



// ===== setAlertIsDismissed: @ 00024878 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAlertIsDismissed_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xc0);
  return;
}



// ===== setAlertDismissAnimationIsCompleted: @ 000248b0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAlertDismissAnimationIsCompleted_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,200);
  return;
}



// ===== setAlertShowAnimationIsCompleted: @ 000248e8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAlertShowAnimationIsCompleted_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xd0);
  return;
}



// ===== setRemoveTopCircle: @ 00024920 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setRemoveTopCircle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xd8);
  return;
}



// ===== setAddCustomView: @ 00024958 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddCustomView_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xe0);
  return;
}



// ===== setAddTextField: @ 00024990 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddTextField_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xe8);
  return;
}



// ===== setAddCustomTextField: @ 000249c8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddCustomTextField_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xf0);
  return;
}



// ===== setAddSwitchViewWithLabelTitle: @ 00024a00 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddSwitchViewWithLabelTitle_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0xf8);
  return;
}



// ===== setAddTimerToButtonIndex: @ 00024a38 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddTimerToButtonIndex_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x100);
  return;
}



// ===== setSetTitleFontFamily: @ 00024a70 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setSetTitleFontFamily_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x108);
  return;
}



// ===== setSetBodyTextFontFamily: @ 00024aa8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setSetBodyTextFontFamily_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x110);
  return;
}



// ===== setSetButtonsTextFontFamily: @ 00024ae0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setSetButtonsTextFontFamily_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x118);
  return;
}



// ===== setAddButtonWithActionBlock: @ 00024b18 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddButtonWithActionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x120);
  return;
}



// ===== setAddButtonWithValidationBlock: @ 00024b50 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddButtonWithValidationBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x128);
  return;
}



// ===== setAddButtonWithTarget: @ 00024b88 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddButtonWithTarget_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x130);
  return;
}



// ===== setAddButtonWithBuilder: @ 00024bc0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddButtonWithBuilder_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x138);
  return;
}



// ===== setAddTextFieldWithBuilder: @ 00024bf8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewBuilder::setAddTextFieldWithBuilder_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x140);
  return;
}



// ===== .cxx_destruct @ 00024c30 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewBuilder::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x140,0);
  _objc_storeStrong(param_1 + 0x138,0);
  _objc_storeStrong(param_1 + 0x130,0);
  _objc_storeStrong(param_1 + 0x128,0);
  _objc_storeStrong(param_1 + 0x120,0);
  _objc_storeStrong(param_1 + 0x118,0);
  _objc_storeStrong(param_1 + 0x110,0);
  _objc_storeStrong(param_1 + 0x108,0);
  _objc_storeStrong(param_1 + 0x100,0);
  _objc_storeStrong(param_1 + 0xf8,0);
  _objc_storeStrong(param_1 + 0xf0,0);
  _objc_storeStrong(param_1 + 0xe8,0);
  _objc_storeStrong(param_1 + 0xe0,0);
  _objc_storeStrong(param_1 + 0xd8,0);
  _objc_storeStrong(param_1 + 0xd0,0);
  _objc_storeStrong(param_1 + 200,0);
  _objc_storeStrong(param_1 + 0xc0,0);
  _objc_storeStrong(param_1 + 0xb8,0);
  _objc_storeStrong(param_1 + 0xb0,0);
  _objc_storeStrong(param_1 + 0xa8,0);
  _objc_storeStrong(param_1 + 0xa0,0);
  _objc_storeStrong(param_1 + 0x98,0);
  _objc_storeStrong(param_1 + 0x90,0);
  _objc_storeStrong(param_1 + 0x88,0);
  _objc_storeStrong(param_1 + 0x80,0);
  _objc_storeStrong(param_1 + 0x78,0);
  _objc_storeStrong(param_1 + 0x70,0);
  _objc_storeStrong(param_1 + 0x68,0);
  _objc_storeStrong(param_1 + 0x60,0);
  _objc_storeStrong(param_1 + 0x58,0);
  _objc_storeStrong(param_1 + 0x50,0);
  _objc_storeStrong(param_1 + 0x48,0);
  _objc_storeStrong(param_1 + 0x40,0);
  _objc_storeStrong(param_1 + 0x38,0);
  _objc_storeStrong(param_1 + 0x30,0);
  _objc_storeStrong(param_1 + 0x28,0);
  _objc_storeStrong(param_1 + 0x20,0);
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_storeStrong(param_1 + 8,0);
  return;
}



// ===== viewController @ 00024ee0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::viewController(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x50) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___41__SCLAlertViewShowBuilder_viewController__block_invoke;
    local_38 = &
               ___block_descriptor_40_e8_32w_e51___SCLAlertViewShowBuilder_16__0__UIViewController_8l
    ;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x50);
    *(undefined8 *)(local_18 + 0x50) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x50));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___41-[SCLAlertViewShowBuilder_viewController]_block_invoke @ 00024fa8 =====

void ___41__SCLAlertViewShowBuilder_viewController__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterViewController__00036ae8,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== image @ 00025044 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::image(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x58) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___32__SCLAlertViewShowBuilder_image__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e42___SCLAlertViewShowBuilder_16__0__UIImage_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x58);
    *(undefined8 *)(local_18 + 0x58) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x58));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___32-[SCLAlertViewShowBuilder_image]_block_invoke @ 0002510c =====

void ___32__SCLAlertViewShowBuilder_image__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterImage__00036af0,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== color @ 000251a8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::color(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x60) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___32__SCLAlertViewShowBuilder_color__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e42___SCLAlertViewShowBuilder_16__0__UIColor_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x60);
    *(undefined8 *)(local_18 + 0x60) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x60));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___32-[SCLAlertViewShowBuilder_color]_block_invoke @ 00025270 =====

void ___32__SCLAlertViewShowBuilder_color__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterColor__00036af8,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== title @ 0002530c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::title(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x68) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___32__SCLAlertViewShowBuilder_title__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e43___SCLAlertViewShowBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x68);
    *(undefined8 *)(local_18 + 0x68) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x68));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___32-[SCLAlertViewShowBuilder_title]_block_invoke @ 000253d4 =====

void ___32__SCLAlertViewShowBuilder_title__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterTitle__00036998,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== subTitle @ 00025470 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::subTitle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x70) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___35__SCLAlertViewShowBuilder_subTitle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e43___SCLAlertViewShowBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x70);
    *(undefined8 *)(local_18 + 0x70) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x70));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___35-[SCLAlertViewShowBuilder_subTitle]_block_invoke @ 00025538 =====

void ___35__SCLAlertViewShowBuilder_subTitle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterSubTitle__00036b00,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== completeText @ 000255d4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::completeText(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x78) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___39__SCLAlertViewShowBuilder_completeText__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e43___SCLAlertViewShowBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x78);
    *(undefined8 *)(local_18 + 0x78) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x78));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___39-[SCLAlertViewShowBuilder_completeText]_block_invoke @ 0002569c =====

void ___39__SCLAlertViewShowBuilder_completeText__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterCompleteText__00036b08,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== style @ 00025738 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::style(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x80) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___32__SCLAlertViewShowBuilder_style__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e33___SCLAlertViewShowBuilder_16__0q8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x80);
    *(undefined8 *)(local_18 + 0x80) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x80));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___32-[SCLAlertViewShowBuilder_style]_block_invoke @ 00025800 =====

void ___32__SCLAlertViewShowBuilder_style__block_invoke(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterStyle__00036b10,param_2);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_1 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== closeButtonTitle @ 0002586c =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::closeButtonTitle(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x88) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___43__SCLAlertViewShowBuilder_closeButtonTitle__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e43___SCLAlertViewShowBuilder_16__0__NSString_8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x88);
    *(undefined8 *)(local_18 + 0x88) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x88));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___43-[SCLAlertViewShowBuilder_closeButtonTitle]_block_invoke @ 00025934 =====

void ___43__SCLAlertViewShowBuilder_closeButtonTitle__block_invoke(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  uVar2 = local_20;
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_setParameterCloseButtonTitle__00036b18,uVar2);
  _objc_release(uVar1);
  uVar2 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_storeStrong(&local_20,0);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}



// ===== duration @ 000259d0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::duration(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x90) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___35__SCLAlertViewShowBuilder_duration__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e33___SCLAlertViewShowBuilder_16__0d8l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x90);
    *(undefined8 *)(local_18 + 0x90) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x90));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___35-[SCLAlertViewShowBuilder_duration]_block_invoke @ 00025a98 =====

void ___35__SCLAlertViewShowBuilder_duration__block_invoke(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_loadWeakRetained(param_2 + 0x20);
  _objc_msgSend(param_1,uVar1,PTR_s_setParameterDuration__00036b20);
  _objc_release(uVar1);
  _objc_loadWeakRetained(param_2 + 0x20);
  _objc_autoreleaseReturnValue();
  return;
}



// ===== showAlertView: @ 00025b04 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::showAlertView_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  IVar2 = local_18;
  IVar1 = local_28;
  parameterViewController(local_18,(SEL)PTR_s_parameterViewController_00036b28);
  IVar3 = _objc_retainAutoreleasedReturnValue();
  showAlertView_onViewController_
            (IVar2,(SEL)PTR_s_showAlertView_onViewController__00036b30,IVar1,IVar3);
  _objc_release(IVar3);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== showAlertView:onViewController: @ 00025bb0 =====

/* Function Stack Size: 0x20 bytes */

void SCLAlertViewShowBuilder::showAlertView_onViewController_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_80;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_38 = 0;
  local_30 = param_2;
  local_28 = param_1;
  _objc_storeStrong(&local_38,param_3);
  local_40 = 0;
  _objc_storeStrong(&local_40,param_4);
  bVar3 = local_40 == 0;
  if (bVar3) {
    parameterViewController(local_28,(SEL)PTR_s_parameterViewController_00036b28);
    local_80 = _objc_retainAutoreleasedReturnValue();
    local_50 = local_80;
  }
  else {
    local_80 = local_40;
  }
  local_48 = _objc_retain(local_80);
  if (bVar3) {
    _objc_release(local_50);
  }
  parameterImage(local_28,(SEL)PTR_s_parameterImage_00036b38);
  lVar4 = _objc_retainAutoreleasedReturnValue();
  bVar3 = true;
  if (lVar4 == 0) {
    parameterColor(local_28,(SEL)PTR_s_parameterColor_00036b40);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    bVar3 = lVar5 != 0;
    _objc_release(lVar5);
  }
  _objc_release(lVar4);
  uVar2 = local_38;
  uVar1 = local_48;
  if (bVar3) {
    _objc_msgSend(local_28,PTR_s_parameterImage_00036b38);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterColor_00036b40);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterTitle_00036ac0);
    uVar10 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterSubTitle_00036b48);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    uVar12 = _objc_msgSend(local_28,PTR_s_parameterDuration_00036b50);
    _objc_msgSend(local_28,PTR_s_parameterCloseButtonTitle_00036b58);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = _objc_msgSend(local_28,PTR_s_parameterStyle_00036b60);
    _objc_msgSend(uVar12,uVar2,PTR_s_showTitle_image_color_title_subT_00036828,uVar1,uVar8,uVar9,
                  uVar10,uVar11,uVar6,uVar7);
    _objc_unsafeClaimAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar11);
    _objc_release(uVar10);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  else {
    _objc_msgSend(local_28,PTR_s_parameterTitle_00036ac0);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterSubTitle_00036b48);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    uVar10 = _objc_msgSend(local_28,PTR_s_parameterStyle_00036b60);
    _objc_msgSend(local_28,PTR_s_parameterCloseButtonTitle_00036b58);
    uVar11 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_parameterDuration_00036b50);
    _objc_msgSend(uVar2,PTR_s_showTitle_title_subTitle_style_c_00036b68,uVar1,uVar8,uVar9,uVar10,
                  uVar11);
    _objc_release(uVar11);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  _objc_storeStrong(&local_48,0);
  _objc_storeStrong(&local_40,0);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== show @ 00025fa8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::show(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  undefined *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  SEL local_20;
  ID local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  if (*(long *)(param_1 + 0x98) == 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_00030038;
    local_48 = 0xc2000000;
    local_44 = 0;
    local_40 = ___31__SCLAlertViewShowBuilder_show__block_invoke;
    local_38 = &___block_descriptor_40_e8_32w_e43_v24__0__SCLAlertView_8__UIViewController_16l;
    _objc_copyWeak(auStack_30,auStack_28);
    uVar1 = _objc_retainBlock(&local_50);
    uVar3 = *(undefined8 *)(local_18 + 0x98);
    *(undefined8 *)(local_18 + 0x98) = uVar1;
    _objc_release(uVar3);
    _objc_destroyWeak(auStack_30);
    _objc_destroyWeak(auStack_28);
  }
  _objc_retainBlock(*(undefined8 *)(local_18 + 0x98));
  IVar2 = _objc_autoreleaseReturnValue();
  return IVar2;
}



// ===== ___31-[SCLAlertViewShowBuilder_show]_block_invoke @ 00026070 =====

void ___31__SCLAlertViewShowBuilder_show__block_invoke
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  
  local_20 = 0;
  local_18 = param_1;
  _objc_storeStrong(&local_20);
  local_28 = 0;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = _objc_loadWeakRetained(param_1 + 0x20);
  _objc_msgSend(uVar1,PTR_s_showAlertView_onViewController__00036b30,local_20,local_28);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_20,0);
  return;
}



// ===== parameterViewController @ 00026120 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterViewController(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_loadWeakRetained(param_1 + 8);
  IVar1 = _objc_autoreleaseReturnValue();
  return IVar1;
}



// ===== setParameterViewController: @ 0002614c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterViewController_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeWeak(param_1 + 8,param_3);
  return;
}



// ===== parameterImage @ 00026180 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterImage(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x10,0);
  return IVar1;
}



// ===== setParameterImage: @ 000261a8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterImage_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x10);
  return;
}



// ===== parameterColor @ 000261e0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterColor(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x18,0);
  return IVar1;
}



// ===== setParameterColor: @ 00026208 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterColor_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x18);
  return;
}



// ===== parameterTitle @ 00026240 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterTitle(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x20,0);
  return IVar1;
}



// ===== setParameterTitle: @ 00026268 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterTitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x20);
  return;
}



// ===== parameterSubTitle @ 000262a0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterSubTitle(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x28,0);
  return IVar1;
}



// ===== setParameterSubTitle: @ 000262c8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterSubTitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x28);
  return;
}



// ===== parameterCompleteText @ 00026300 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterCompleteText(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x30,0);
  return IVar1;
}



// ===== setParameterCompleteText: @ 00026328 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterCompleteText_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x30);
  return;
}



// ===== parameterCloseButtonTitle @ 00026360 =====

/* Function Stack Size: 0x10 bytes */

ID SCLAlertViewShowBuilder::parameterCloseButtonTitle(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,0x38,0);
  return IVar1;
}



// ===== setParameterCloseButtonTitle: @ 00026388 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterCloseButtonTitle_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x38);
  return;
}



// ===== parameterStyle @ 000263c0 =====

/* Function Stack Size: 0x10 bytes */

long_long SCLAlertViewShowBuilder::parameterStyle(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + 0x40);
}



// ===== setParameterStyle: @ 000263dc =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterStyle_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + 0x40) = param_3;
  return;
}



// ===== parameterDuration @ 00026400 =====

/* Function Stack Size: 0x10 bytes */

double SCLAlertViewShowBuilder::parameterDuration(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x48);
}



// ===== setParameterDuration: @ 0002641c =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setParameterDuration_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x48) = param_3;
  return;
}



// ===== setViewController: @ 00026440 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setViewController_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x50);
  return;
}



// ===== setImage: @ 00026478 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setImage_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x58);
  return;
}



// ===== setColor: @ 000264b0 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setColor_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x60);
  return;
}



// ===== setTitle: @ 000264e8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setTitle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x68);
  return;
}



// ===== setSubTitle: @ 00026520 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setSubTitle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x70);
  return;
}



// ===== setCompleteText: @ 00026558 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setCompleteText_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x78);
  return;
}



// ===== setStyle: @ 00026590 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setStyle_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x80);
  return;
}



// ===== setCloseButtonTitle: @ 000265c8 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setCloseButtonTitle_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x88);
  return;
}



// ===== setDuration: @ 00026600 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setDuration_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x90);
  return;
}



// ===== setShow: @ 00026638 =====

/* Function Stack Size: 0x18 bytes */

void SCLAlertViewShowBuilder::setShow_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,0x98);
  return;
}



// ===== .cxx_destruct @ 00026670 =====

/* Function Stack Size: 0x10 bytes */

void SCLAlertViewShowBuilder::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + 0x98,0);
  _objc_storeStrong(param_1 + 0x90,0);
  _objc_storeStrong(param_1 + 0x88,0);
  _objc_storeStrong(param_1 + 0x80,0);
  _objc_storeStrong(param_1 + 0x78,0);
  _objc_storeStrong(param_1 + 0x70,0);
  _objc_storeStrong(param_1 + 0x68,0);
  _objc_storeStrong(param_1 + 0x60,0);
  _objc_storeStrong(param_1 + 0x58,0);
  _objc_storeStrong(param_1 + 0x50,0);
  _objc_storeStrong(param_1 + 0x38,0);
  _objc_storeStrong(param_1 + 0x30,0);
  _objc_storeStrong(param_1 + 0x28,0);
  _objc_storeStrong(param_1 + 0x20,0);
  _objc_storeStrong(param_1 + 0x18,0);
  _objc_storeStrong(param_1 + 0x10,0);
  _objc_destroyWeak(param_1 + 8);
  return;
}



// ===== init @ 000267ac =====

/* Function Stack Size: 0x10 bytes */

ID SCLTextView::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLTextView_00036d58;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_18,PTR_s_setup_00036b70);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithCoder: @ 00026870 =====

/* Function Stack Size: 0x18 bytes */

ID SCLTextView::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_38 = local_18;
  local_18 = 0;
  local_30 = PTR_SCLTextView_00036d58;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_initWithCoder__00036b78,local_28);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_18,PTR_s_setup_00036b70);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithFrame: @ 00026960 =====

/* Function Stack Size: 0x30 bytes */

ID SCLTextView::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID IVar1;
  ID local_50;
  undefined *local_48;
  SEL local_40;
  long local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  local_38 = 0;
  local_48 = PTR_SCLTextView_00036d58;
  local_50 = param_1;
  local_40 = param_2;
  local_38 = _objc_msgSendSuper2(local_30,local_28,local_20,local_18,&local_50,
                                 PTR_s_initWithFrame__000361e0);
  _objc_storeStrong(&local_38,local_38);
  if (local_38 != 0) {
    _objc_msgSend(local_38,PTR_s_setup_00036b70);
  }
  IVar1 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  return IVar1;
}



// ===== setup @ 00026a44 =====

/* Function Stack Size: 0x10 bytes */

void SCLTextView::setup(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar4 = 0x403e000000000000;
  uVar1 = _CGRectMake();
  _objc_msgSend(uVar1,uVar2,uVar3,uVar4,param_1,PTR_s_setFrame__00036250);
  _objc_msgSend(param_1,PTR_s_setReturnKeyType__000365f0,9);
  _objc_msgSend(param_1,PTR_s_setBorderStyle__00036b80,3);
  _objc_msgSend(param_1,PTR_s_setAutocapitalizationType__00036b88,2);
  _objc_msgSend(param_1,PTR_s_setClearButtonMode__00036b90,1);
  _objc_msgSend(param_1,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setMasksToBounds__00036468,1);
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3ff0000000000000,uVar1,PTR_s_setBorderWidth__00036470);
  _objc_release(uVar1);
  return;
}



// ===== _CGRectMake @ 00026b9c =====

undefined1  [16] _CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== init @ 00026be8 =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLSwitchView_00036d60;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_18,PTR_s_setup_00036b70);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithCoder: @ 00026cac =====

/* Function Stack Size: 0x18 bytes */

ID SCLSwitchView::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_38 = local_18;
  local_18 = 0;
  local_30 = PTR_SCLSwitchView_00036d60;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_initWithCoder__00036b78,local_28);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_18,PTR_s_setup_00036b70);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithFrame: @ 00026d9c =====

/* Function Stack Size: 0x30 bytes */

ID SCLSwitchView::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID IVar1;
  ID local_50;
  undefined *local_48;
  SEL local_40;
  long local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  local_38 = 0;
  local_48 = PTR_SCLSwitchView_00036d60;
  local_50 = param_1;
  local_40 = param_2;
  local_38 = _objc_msgSendSuper2(local_30,local_28,local_20,local_18,&local_50,
                                 PTR_s_initWithFrame__000361e0);
  _objc_storeStrong(&local_38,local_38);
  if (local_38 != 0) {
    _objc_msgSend(local_38,PTR_s_setup_00036b70);
  }
  IVar1 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  return IVar1;
}



// ===== setup @ 00026e80 =====

/* Function Stack Size: 0x10 bytes */

void SCLSwitchView::setup(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  double local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  double local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  double local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  double local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  double local_78;
  undefined8 local_70;
  undefined8 local_68;
  double local_60;
  double local_58;
  undefined8 local_50;
  undefined8 local_48;
  double local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  uVar1 = _objc_alloc(PTR__OBJC_CLASS___UISwitch_00036d38);
  uVar3 = 0;
  dVar5 = 0.0;
  uVar7 = 0;
  local_50 = _CGRectMake();
  local_48 = uVar3;
  local_40 = dVar5;
  local_38 = uVar7;
  IVar2 = _objc_msgSend(local_50,uVar1,PTR_s_initWithFrame__000361e0);
  setSwitchKnob_(local_28,(SEL)PTR_s_setSwitchKnob__00036b98,IVar2);
  _objc_release(IVar2);
  IVar2 = local_28;
  switchKnob(local_28,(SEL)PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(IVar2,PTR_s_addSubview__00036248,uVar1);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_88 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  uVar4 = 0x4020000000000000;
  local_58 = dVar5 + 8.0;
  local_80 = uVar3;
  local_78 = dVar5;
  local_70 = uVar7;
  _objc_release(uVar1);
  local_a8 = _objc_msgSend(local_28,PTR_s_frame_00036418);
  dVar6 = dVar5;
  local_a0 = uVar4;
  local_98 = dVar5;
  local_90 = uVar7;
  _objc_msgSend(local_28,PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_c8 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  uVar3 = 0x4020000000000000;
  local_60 = (dVar5 - dVar6) - 8.0;
  local_c0 = uVar4;
  local_b8 = dVar6;
  local_b0 = uVar7;
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  local_e8 = _objc_msgSend(uVar1,PTR_s_frame_00036418);
  local_e0 = dVar5;
  local_d8 = uVar3;
  local_d0 = uVar7;
  local_68 = uVar7;
  _objc_release(uVar1);
  uVar3 = _objc_alloc(PTR__OBJC_CLASS___UILabel_00036c68);
  uVar4 = 0;
  dVar6 = local_60;
  uVar1 = local_68;
  local_108 = _CGRectMake(local_58);
  local_100 = uVar4;
  local_f8 = dVar6;
  local_f0 = uVar1;
  uVar1 = _objc_msgSend(local_108,uVar4,dVar6,uVar1,uVar3,PTR_s_initWithFrame__000361e0);
  _objc_msgSend(local_28,PTR_s_setSwitchLabel__00036ba8,uVar1);
  _objc_release(uVar1);
  local_110 = _objc_retain(&cf_HelveticaNeue_Bold);
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setNumberOfLines__00036430,1);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setTextAlignment__00036238,0);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setLineBreakMode__00036bb8,4);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setAdjustsFontSizeToFitWidth__00036bc0,1);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setBaselineAdjustment__00036bc8,1);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x3fe0000000000000,uVar1,PTR_s_setMinimumScaleFactor__00036bd0);
  _objc_release(uVar1);
  _objc_msgSend(0x4028000000000000,PTR__OBJC_CLASS___UIFont_00036c70,
                PTR_s_fontWithName_size__00036228,local_110);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar3);
  _objc_release(uVar1);
  _objc_msgSend(0x3fd3535353535353,0x3fd3535353535353,0x3fd3535353535353,0x3ff0000000000000,
                PTR__OBJC_CLASS___UIColor_00036c48,PTR_s_colorWithRed_green_blue_alpha__00036070);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar3,PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar3);
  _objc_release(uVar1);
  IVar2 = local_28;
  _objc_msgSend(local_28,PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(IVar2,PTR_s_addSubview__00036248,uVar1);
  _objc_release(uVar1);
  _objc_storeStrong(&local_110,0);
  return;
}



// ===== _CGRectMake @ 00027424 =====

undefined1  [16] _CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== tintColor @ 00027470 =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::tintColor(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switchKnob(param_1,(SEL)PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_tintColor_00036bd8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}



// ===== labelColor @ 000274dc =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::labelColor(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switchLabel(param_1,(SEL)PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_textColor_00036be0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}



// ===== labelFont @ 00027548 =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::labelFont(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switchLabel(param_1,(SEL)PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_font_00036be8);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}



// ===== labelText @ 000275b4 =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::labelText(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  switchLabel(param_1,(SEL)PTR_s_switchLabel_00036bb0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_text_000364b0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}



// ===== isSelected @ 00027620 =====

/* Function Stack Size: 0x10 bytes */

bool SCLSwitchView::isSelected(ID param_1,SEL param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  switchKnob(param_1,(SEL)PTR_s_switchKnob_00036ba0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = _objc_msgSend(uVar2,PTR_s_isOn_00036bf0);
  _objc_release(uVar2);
  return uVar1 & 1;
}



// ===== setTintColor: @ 0002768c =====

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setTintColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  switchKnob(local_18,(SEL)PTR_s_switchKnob_00036ba0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setOnTintColor__00036bf8,uVar1);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setLabelColor: @ 00027720 =====

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setLabelColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  switchLabel(local_18,(SEL)PTR_s_switchLabel_00036bb0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setTextColor__00036220,uVar1);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setLabelFont: @ 000277b4 =====

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setLabelFont_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  switchLabel(local_18,(SEL)PTR_s_switchLabel_00036bb0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setFont__00036230,uVar1);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setLabelText: @ 00027848 =====

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setLabelText_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  switchLabel(local_18,(SEL)PTR_s_switchLabel_00036bb0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar2,PTR_s_setText__000361c8,uVar1);
  _objc_release(uVar2);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setSelected: @ 000278dc =====

/* Function Stack Size: 0x14 bytes */

void SCLSwitchView::setSelected_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  
  switchKnob(param_1,(SEL)PTR_s_switchKnob_00036ba0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setOn__00036c00,(byte)param_3 & 1);
  _objc_release(uVar1);
  return;
}



// ===== switchKnob @ 00027950 =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::switchKnob(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_switchKnob);
}



// ===== setSwitchKnob: @ 0002797c =====

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setSwitchKnob_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_switchKnob,param_3);
  return;
}



// ===== switchLabel @ 000279bc =====

/* Function Stack Size: 0x10 bytes */

ID SCLSwitchView::switchLabel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_switchLabel);
}



// ===== setSwitchLabel: @ 000279e8 =====

/* Function Stack Size: 0x18 bytes */

void SCLSwitchView::setSwitchLabel_(ID param_1,SEL param_2,ID param_3)

{
  _objc_storeStrong(param_1 + (long)_switchLabel,param_3);
  return;
}



// ===== .cxx_destruct @ 00027a28 =====

/* Function Stack Size: 0x10 bytes */

void SCLSwitchView::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)_switchLabel,0);
  _objc_storeStrong(param_1 + (long)_switchKnob,0);
  return;
}



// ===== init @ 00027a8c =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_30;
  undefined *local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_28 = PTR_SCLButton_00036d68;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_30,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(0x406e000000000000,local_18,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithWindowWidth: @ 00027b58 =====

/* Function Stack Size: 0x18 bytes */

ID SCLButton::initWithWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  ID IVar1;
  ID local_38;
  undefined *local_30;
  double local_28;
  SEL local_20;
  long local_18;
  
  local_18 = 0;
  local_30 = PTR_SCLButton_00036d68;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_init_00036218);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(local_28,local_18,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithCoder: @ 00027c24 =====

/* Function Stack Size: 0x18 bytes */

ID SCLButton::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_38;
  undefined *local_30;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  local_38 = local_18;
  local_18 = 0;
  local_30 = PTR_SCLButton_00036d68;
  local_18 = _objc_msgSendSuper2(&local_38,PTR_s_initWithCoder__00036b78,local_28);
  _objc_storeStrong(&local_18,local_18);
  if (local_18 != 0) {
    _objc_msgSend(0x406e000000000000,local_18,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_18);
  _objc_storeStrong(&local_28,0);
  _objc_storeStrong(&local_18,0);
  return IVar1;
}



// ===== initWithFrame: @ 00027d1c =====

/* Function Stack Size: 0x30 bytes */

ID SCLButton::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID IVar1;
  ID local_50;
  undefined *local_48;
  SEL local_40;
  long local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_18 = param_3.field1_0x10.field1_0x8;
  local_20 = param_3.field1_0x10.field0_0x0;
  local_28 = param_3.field0_0x0.field1_0x8;
  local_30 = param_3.field0_0x0.field0_0x0;
  local_38 = 0;
  local_48 = PTR_SCLButton_00036d68;
  local_50 = param_1;
  local_40 = param_2;
  local_38 = _objc_msgSendSuper2(local_30,local_28,local_20,local_18,&local_50,
                                 PTR_s_initWithFrame__000361e0);
  _objc_storeStrong(&local_38,local_38);
  if (local_38 != 0) {
    _objc_msgSend(0x406e000000000000,local_38,PTR_s_setupWithWindowWidth__00036c08);
  }
  IVar1 = _objc_retain(local_38);
  _objc_storeStrong(&local_38,0);
  return IVar1;
}



// ===== setupWithWindowWidth: @ 00027e08 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setupWithWindowWidth_(ID param_1,SEL param_2,double param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  
  dVar4 = param_3 - 24.0;
  uVar3 = 0;
  uVar1 = 0x4041800000000000;
  uVar2 = _CGRectMake();
  _objc_msgSend(uVar2,uVar3,dVar4,uVar1,param_1,PTR_s_setFrame__00036250);
  _objc_msgSend(param_1,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setLineBreakMode__00036bb8,0);
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setTextAlignment__00036238,1);
  _objc_release(uVar1);
  _objc_msgSend(param_1,PTR_s_layer_000360b0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(0x4008000000000000,uVar1,PTR_s_setCornerRadius__00036420);
  _objc_release(uVar1);
  return;
}



// ===== _CGRectMake @ 00027f50 =====

undefined1  [16] _CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}



// ===== adjustWidthWithWindowWidth:numberOfButtons: @ 00027f9c =====

/* Function Stack Size: 0x20 bytes */

void SCLButton::adjustWidthWithWindowWidth_numberOfButtons_
               (ID param_1,SEL param_2,double param_3,unsigned_long_long param_4)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  dVar2 = ((param_3 - 24.0) - (double)((param_4 - 1) * 10)) / (double)param_4;
  uVar4 = 0;
  uVar1 = 0x4041800000000000;
  uVar3 = _CGRectMake();
  _objc_msgSend(uVar3,uVar4,dVar2,uVar1,param_1,PTR_s_setFrame__00036250);
  return;
}



// ===== setTitle:forState: @ 00028064 =====

/* Function Stack Size: 0x20 bytes */

void SCLButton::setTitle_forState_(ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 in_d2;
  double in_d3;
  double local_178;
  ID local_50;
  undefined *local_48;
  unsigned_long_long local_40;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_38 = 0;
  local_30 = param_2;
  local_28 = param_1;
  _objc_storeStrong(&local_38,param_3);
  local_50 = local_28;
  local_48 = PTR_SCLButton_00036d68;
  local_40 = param_4;
  _objc_msgSendSuper2(&local_50,PTR_s_setTitle_forState__00036610,local_38,param_4);
  _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_setNumberOfLines__00036430,0);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_sizeToFit_00036c10);
  _objc_release(uVar1);
  _objc_msgSend(local_28,PTR_s_layoutIfNeeded_00036c18);
  _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_frame_00036418);
  _objc_release(uVar1);
  local_178 = in_d3;
  if (in_d3 < 35.0) {
    local_178 = 35.0;
  }
  uVar2 = 0x4041800000000000;
  uVar1 = _objc_msgSend(local_28,PTR_s_frame_00036418);
  _objc_msgSend(local_28,PTR_s_frame_00036418);
  _objc_msgSend(local_28,PTR_s_frame_00036418);
  uVar1 = _CGRectMake(uVar1);
  _objc_msgSend(uVar1,uVar2,in_d2,local_178,local_28,PTR_s_setFrame__00036250);
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== setHighlighted: @ 000282fc =====

/* Function Stack Size: 0x14 bytes */

void SCLButton::setHighlighted_(ID param_1,SEL param_2,bool param_3)

{
  bool bVar1;
  undefined8 local_50;
  ID local_48;
  undefined *local_40;
  byte local_31;
  undefined8 local_30;
  byte local_21;
  SEL local_20;
  ID local_18;
  
  local_21 = (byte)param_3 & 1;
  local_31 = 0;
  bVar1 = (param_3 & 1) != 0;
  local_20 = param_2;
  local_18 = param_1;
  if (bVar1) {
    darkerColorForColor_
              (param_1,(SEL)PTR_s_darkerColorForColor__00036c20,
               *(ID *)(param_1 + (long)_defaultBackgroundColor));
    local_50 = _objc_retainAutoreleasedReturnValue();
    local_30 = local_50;
  }
  else {
    local_50 = *(undefined8 *)(param_1 + (long)_defaultBackgroundColor);
  }
  local_31 = bVar1;
  _objc_msgSend(local_18,PTR_s_setBackgroundColor__000361f0,local_50);
  if ((local_31 & 1) != 0) {
    _objc_release(local_30);
  }
  local_48 = local_18;
  local_40 = PTR_SCLButton_00036d68;
  _objc_msgSendSuper2(&local_48,PTR_s_setHighlighted__00036c28,local_21 & 1);
  return;
}



// ===== setDefaultBackgroundColor: @ 00028410 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setDefaultBackgroundColor_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  uVar1 = local_28;
  _objc_storeStrong(local_18 + (long)_defaultBackgroundColor,local_28);
  _objc_msgSend(local_18,PTR_s_setBackgroundColor__000361f0,uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== setTimer: @ 0002849c =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setTimer_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 local_28;
  SEL local_20;
  ID local_18;
  
  local_28 = 0;
  local_20 = param_2;
  local_18 = param_1;
  _objc_storeStrong(&local_28,param_3);
  _objc_storeStrong(local_18 + (long)_timer,local_28);
  _objc_msgSend(local_18,PTR_s_addSubview__00036248,local_28);
  uVar1 = local_28;
  _objc_msgSend(local_18,PTR_s_frame_00036418);
  _objc_msgSend(in_d2,in_d3,uVar1,PTR_s_updateFrame__00036c30);
  _objc_msgSend(local_18,PTR_s_titleLabel_00036618);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(uVar1,PTR_s_textColor_00036be0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_msgSend(local_28,PTR_s_setColor__00036208,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_storeStrong(&local_28,0);
  return;
}



// ===== parseConfig: @ 000285dc =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::parseConfig_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  long lVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_38;
  SEL local_30;
  ID local_28;
  
  local_38 = 0;
  local_30 = param_2;
  local_28 = param_1;
  _objc_storeStrong(&local_38,param_3);
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_backgroundColor);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_backgroundColor);
    IVar3 = _objc_retainAutoreleasedReturnValue();
    setDefaultBackgroundColor_(local_28,(SEL)PTR_s_setDefaultBackgroundColor__000367d8,IVar3);
    _objc_release(IVar3);
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_textColor);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  IVar3 = local_28;
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_textColor);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(IVar3,PTR_s_setTitleColor_forState__000367c8,uVar4,0);
    _objc_release(uVar4);
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_cornerRadius);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_cornerRadius);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)_objc_msgSend(uVar4,PTR_s_floatValue_00036c40);
    _objc_msgSend(local_28,PTR_s_layer_000360b0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend((double)fVar8,uVar5,PTR_s_setCornerRadius__00036420);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderColor);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = false;
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    bVar1 = lVar6 != 0;
    _objc_release(lVar6);
  }
  _objc_release(lVar2);
  if (bVar1) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderColor);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar5 = _objc_retainAutorelease();
    uVar5 = _objc_msgSend(uVar5,PTR_s_CGColor_00036058);
    _objc_msgSend(local_28,PTR_s_layer_000360b0);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar7,PTR_s_setBorderColor__00036480,uVar5);
    _objc_release(uVar7);
    _objc_release(uVar4);
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)_objc_msgSend(uVar4,PTR_s_floatValue_00036c40);
    _objc_msgSend(local_28,PTR_s_layer_000360b0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend((double)fVar8,uVar5,PTR_s_setBorderWidth__00036470);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar2 != 0) {
      _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_borderWidth);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      fVar8 = (float)_objc_msgSend(uVar4,PTR_s_floatValue_00036c40);
      _objc_msgSend(local_28,PTR_s_layer_000360b0);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_msgSend((double)fVar8,uVar5,PTR_s_setBorderWidth__00036470);
      _objc_release(uVar5);
      _objc_release(uVar4);
    }
  }
  _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_font);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 != 0) {
    _objc_msgSend(local_38,PTR_s_objectForKeyedSubscript__00036c38,&cf_font);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(local_28,PTR_s_titleLabel_00036618);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_msgSend(uVar5,PTR_s_setFont__00036230,uVar4);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_storeStrong(&local_38,0);
  return;
}



// ===== darkerColorForColor: @ 00028adc =====

/* Function Stack Size: 0x18 bytes */

ID SCLButton::darkerColorForColor_(ID param_1,SEL param_2,ID param_3)

{
  ulong uVar1;
  ID IVar2;
  double local_d8;
  double local_c8;
  double local_b8;
  undefined8 local_50;
  double local_48;
  double local_40;
  double local_38;
  undefined8 local_30;
  SEL local_28;
  ID local_20;
  undefined8 local_18;
  
  local_30 = 0;
  local_28 = param_2;
  local_20 = param_1;
  _objc_storeStrong(&local_30,param_3);
  uVar1 = _objc_msgSend(local_30,PTR_s_getRed_green_blue_alpha__00036068,&local_38,&local_40,
                        &local_48,&local_50);
  if ((uVar1 & 1) == 0) {
    local_18 = 0;
  }
  else {
    local_b8 = local_38 - 0.20000000298023224;
    if (local_b8 < 0.0) {
      local_b8 = 0.0;
    }
    local_c8 = local_40 - 0.20000000298023224;
    if (local_c8 < 0.0) {
      local_c8 = 0.0;
    }
    local_d8 = local_48 - 0.20000000298023224;
    if (local_d8 < 0.0) {
      local_d8 = 0.0;
    }
    _objc_msgSend(local_b8,local_c8,local_d8,local_50,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    local_18 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_storeStrong(&local_30,0);
  IVar2 = _objc_autoreleaseReturnValue(local_18);
  return IVar2;
}



// ===== lighterColorForColor: @ 00028cfc =====

/* Function Stack Size: 0x18 bytes */

ID SCLButton::lighterColorForColor_(ID param_1,SEL param_2,ID param_3)

{
  ulong uVar1;
  ID IVar2;
  double local_d8;
  double local_c8;
  double local_b8;
  undefined8 local_50;
  double local_48;
  double local_40;
  double local_38;
  undefined8 local_30;
  SEL local_28;
  ID local_20;
  undefined8 local_18;
  
  local_30 = 0;
  local_28 = param_2;
  local_20 = param_1;
  _objc_storeStrong(&local_30,param_3);
  uVar1 = _objc_msgSend(local_30,PTR_s_getRed_green_blue_alpha__00036068,&local_38,&local_40,
                        &local_48,&local_50);
  if ((uVar1 & 1) == 0) {
    local_18 = 0;
  }
  else {
    local_b8 = local_38 + 0.20000000298023224;
    if (1.0 <= local_b8) {
      local_b8 = 1.0;
    }
    local_c8 = local_40 + 0.20000000298023224;
    if (1.0 <= local_c8) {
      local_c8 = 1.0;
    }
    local_d8 = local_48 + 0.20000000298023224;
    if (1.0 <= local_d8) {
      local_d8 = 1.0;
    }
    _objc_msgSend(local_b8,local_c8,local_d8,local_50,PTR__OBJC_CLASS___UIColor_00036c48,
                  PTR_s_colorWithRed_green_blue_alpha__00036070);
    local_18 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_storeStrong(&local_30,0);
  IVar2 = _objc_autoreleaseReturnValue(local_18);
  return IVar2;
}



// ===== actionType @ 00028f1c =====

/* Function Stack Size: 0x10 bytes */

long_long SCLButton::actionType(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_actionType);
}



// ===== setActionType: @ 00028f44 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setActionType_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_actionType) = param_3;
  return;
}



// ===== actionBlock @ 00028f70 =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::actionBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_actionBlock,0);
  return IVar1;
}



// ===== setActionBlock: @ 00028fa0 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setActionBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_actionBlock);
  return;
}



// ===== validationBlock @ 00028fe0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::validationBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_validationBlock,0);
  return IVar1;
}



// ===== setValidationBlock: @ 00029010 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setValidationBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_validationBlock);
  return;
}



// ===== completeButtonFormatBlock @ 00029050 =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::completeButtonFormatBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_completeButtonFormatBlock,0);
  return IVar1;
}



// ===== setCompleteButtonFormatBlock: @ 00029080 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setCompleteButtonFormatBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_completeButtonFormatBlock);
  return;
}



// ===== buttonFormatBlock @ 000290c0 =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::buttonFormatBlock(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_buttonFormatBlock,0);
  return IVar1;
}



// ===== setButtonFormatBlock: @ 000290f0 =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setButtonFormatBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  _objc_setProperty_nonatomic_copy(param_1,param_2,param_3,(long)_buttonFormatBlock);
  return;
}



// ===== defaultBackgroundColor @ 00029130 =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::defaultBackgroundColor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_defaultBackgroundColor);
}



// ===== target @ 0002915c =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::target(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getProperty(param_1,param_2,(long)_target,1);
  return IVar1;
}



// ===== setTarget: @ 0002918c =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setTarget_(ID param_1,SEL param_2,ID param_3)

{
  _objc_setProperty_atomic(param_1,param_2,param_3,(long)_target);
  return;
}



// ===== selector @ 000291cc =====

/* Function Stack Size: 0x10 bytes */

SEL SCLButton::selector(ID param_1,SEL param_2)

{
  return *(SEL *)(param_1 + (long)_selector);
}



// ===== setSelector: @ 000291fc =====

/* Function Stack Size: 0x18 bytes */

void SCLButton::setSelector_(ID param_1,SEL param_2,SEL param_3)

{
  *(SEL *)(param_1 + (long)_selector) = param_3;
  return;
}



// ===== timer @ 00029228 =====

/* Function Stack Size: 0x10 bytes */

ID SCLButton::timer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_timer);
}



// ===== .cxx_destruct @ 00029254 =====

/* Function Stack Size: 0x10 bytes */

void SCLButton::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_storeStrong(param_1 + (long)_timer,0);
  _objc_storeStrong(param_1 + (long)_target,0);
  _objc_storeStrong(param_1 + (long)_defaultBackgroundColor,0);
  _objc_storeStrong(param_1 + (long)_buttonFormatBlock,0);
  _objc_storeStrong(param_1 + (long)_completeButtonFormatBlock,0);
  _objc_storeStrong(param_1 + (long)_validationBlock,0);
  _objc_storeStrong(param_1 + (long)_actionBlock,0);
  return;
}



// ===== _AudioServicesCreateSystemSoundID @ 00029344 =====

void _AudioServicesCreateSystemSoundID(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002934c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__AudioServicesCreateSystemSoundID_00030060)();
  return;
}



// ===== _AudioServicesDisposeSystemSoundID @ 00029350 =====

void _AudioServicesDisposeSystemSoundID(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__AudioServicesDisposeSystemSoundID_00030068)();
  return;
}



// ===== _AudioServicesPlaySystemSound @ 0002935c =====

void _AudioServicesPlaySystemSound(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__AudioServicesPlaySystemSound_00030070)();
  return;
}



// ===== _CGAffineTransformConcat @ 00029368 =====

void _CGAffineTransformConcat(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGAffineTransformConcat_00030078)();
  return;
}



// ===== _CGAffineTransformMakeScale @ 00029374 =====

void _CGAffineTransformMakeScale(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002937c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGAffineTransformMakeScale_00030080)();
  return;
}



// ===== _CGBitmapContextGetBytesPerRow @ 00029380 =====

void _CGBitmapContextGetBytesPerRow(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGBitmapContextGetBytesPerRow_00030088)();
  return;
}



// ===== _CGBitmapContextGetData @ 0002938c =====

void _CGBitmapContextGetData(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGBitmapContextGetData_00030090)();
  return;
}



// ===== _CGBitmapContextGetHeight @ 00029398 =====

void _CGBitmapContextGetHeight(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGBitmapContextGetHeight_00030098)();
  return;
}



// ===== _CGBitmapContextGetWidth @ 000293a4 =====

void _CGBitmapContextGetWidth(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGBitmapContextGetWidth_000300a0)();
  return;
}



// ===== _CGColorGetNumberOfComponents @ 000293b0 =====

void _CGColorGetNumberOfComponents(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGColorGetNumberOfComponents_000300a8)();
  return;
}



// ===== _CGContextClipToMask @ 000293bc =====

void _CGContextClipToMask(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextClipToMask_000300b0)();
  return;
}



// ===== _CGContextDrawImage @ 000293c8 =====

void _CGContextDrawImage(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextDrawImage_000300b8)();
  return;
}



// ===== _CGContextFillRect @ 000293d4 =====

void _CGContextFillRect(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextFillRect_000300c0)();
  return;
}



// ===== _CGContextRestoreGState @ 000293e0 =====

void _CGContextRestoreGState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextRestoreGState_000300c8)();
  return;
}



// ===== _CGContextSaveGState @ 000293ec =====

void _CGContextSaveGState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000293f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextSaveGState_000300d0)();
  return;
}



// ===== _CGContextScaleCTM @ 000293f8 =====

void _CGContextScaleCTM(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextScaleCTM_000300d8)();
  return;
}



// ===== _CGContextSetFillColorWithColor @ 00029404 =====

void _CGContextSetFillColorWithColor(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002940c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextSetFillColorWithColor_000300e0)();
  return;
}



// ===== _CGContextTranslateCTM @ 00029410 =====

void _CGContextTranslateCTM(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__CGContextTranslateCTM_000300e8)();
  return;
}



// ===== _NSLog @ 0002941c =====

void _NSLog(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__NSLog_000300f0)();
  return;
}



// ===== _UIGraphicsBeginImageContext @ 00029428 =====

void _UIGraphicsBeginImageContext(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__UIGraphicsBeginImageContext_000300f8)();
  return;
}



// ===== _UIGraphicsBeginImageContextWithOptions @ 00029434 =====

void _UIGraphicsBeginImageContextWithOptions(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002943c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__UIGraphicsBeginImageContextWithOptions_00030100)();
  return;
}



// ===== _UIGraphicsEndImageContext @ 00029440 =====

void _UIGraphicsEndImageContext(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__UIGraphicsEndImageContext_00030108)();
  return;
}



// ===== _UIGraphicsGetCurrentContext @ 0002944c =====

void _UIGraphicsGetCurrentContext(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__UIGraphicsGetCurrentContext_00030110)();
  return;
}



// ===== _UIGraphicsGetImageFromCurrentImageContext @ 00029458 =====

void _UIGraphicsGetImageFromCurrentImageContext(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__UIGraphicsGetImageFromCurrentImageContext_00030118)();
  return;
}



// ===== __Unwind_Resume @ 00029464 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __Unwind_Resume(_Unwind_Exception *exception_object)

{
                    /* WARNING: Could not recover jumptable at 0x0002946c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___Unwind_Resume_00030120)();
  return;
}



// ===== ___stack_chk_fail @ 00029470 =====

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_00030128)();
  return;
}



// ===== _class_addMethod @ 0002947c =====

void _class_addMethod(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__class_addMethod_00030130)();
  return;
}



// ===== _class_copyMethodList @ 00029488 =====

void _class_copyMethodList(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__class_copyMethodList_00030138)();
  return;
}



// ===== _class_getMethodImplementation @ 00029494 =====

void _class_getMethodImplementation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002949c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__class_getMethodImplementation_00030140)();
  return;
}



// ===== _class_getSuperclass @ 000294a0 =====

void _class_getSuperclass(void)

{
                    /* WARNING: Could not recover jumptable at 0x000294a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__class_getSuperclass_00030148)();
  return;
}



// ===== _dispatch_after @ 000294ac =====

void _dispatch_after(void)

{
                    /* WARNING: Could not recover jumptable at 0x000294b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__dispatch_after_00030150)();
  return;
}



// ===== _dispatch_time @ 000294b8 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_time_t _dispatch_time(dispatch_time_t when,int64_t delta)

{
  dispatch_time_t dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000294c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = (*(code *)PTR__dispatch_time_00030158)();
  return dVar1;
}



// ===== _free @ 000294c4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000294cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_00030160)();
  return;
}



// ===== _memcpy @ 000294d0 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000294d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00030168)();
  return pvVar1;
}



// ===== _memset @ 000294dc =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000294e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_00030170)(param_1,param_2);
  return pvVar1;
}



// ===== _method_getImplementation @ 000294e8 =====

void _method_getImplementation(void)

{
                    /* WARNING: Could not recover jumptable at 0x000294f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__method_getImplementation_00030178)();
  return;
}



// ===== _method_getName @ 000294f4 =====

void _method_getName(void)

{
                    /* WARNING: Could not recover jumptable at 0x000294fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__method_getName_00030180)();
  return;
}



// ===== _method_getTypeEncoding @ 00029500 =====

void _method_getTypeEncoding(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__method_getTypeEncoding_00030188)();
  return;
}



// ===== _method_setImplementation @ 0002950c =====

void _method_setImplementation(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__method_setImplementation_00030190)();
  return;
}



// ===== _objc_alloc @ 00029518 =====

void _objc_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_alloc_00030198)();
  return;
}



// ===== _objc_autorelease @ 00029524 =====

void _objc_autorelease(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002952c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_autorelease_000301a0)();
  return;
}



// ===== _objc_autoreleaseReturnValue @ 00029530 =====

void _objc_autoreleaseReturnValue(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_autoreleaseReturnValue_000301a8)();
  return;
}



// ===== _objc_copyWeak @ 0002953c =====

void _objc_copyWeak(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_copyWeak_000301b0)();
  return;
}



// ===== _objc_destroyWeak @ 00029548 =====

void _objc_destroyWeak(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_destroyWeak_000301b8)();
  return;
}



// ===== _objc_enumerationMutation @ 00029554 =====

void _objc_enumerationMutation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002955c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_enumerationMutation_000301c0)();
  return;
}



// ===== _objc_exception_throw @ 00029560 =====

void _objc_exception_throw(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_exception_throw_000301c8)();
  return;
}



// ===== _objc_getClass @ 0002956c =====

void _objc_getClass(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_getClass_000301d0)();
  return;
}



// ===== _objc_getProperty @ 00029578 =====

void _objc_getProperty(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_getProperty_000301d8)();
  return;
}



// ===== _objc_initWeak @ 00029584 =====

void _objc_initWeak(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002958c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_initWeak_000301e0)();
  return;
}



// ===== _objc_loadWeakRetained @ 00029590 =====

void _objc_loadWeakRetained(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_loadWeakRetained_000301e8)();
  return;
}



// ===== _objc_msgSend @ 0002959c =====

void _objc_msgSend(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_000301f0)();
  return;
}



// ===== _objc_msgSendSuper2 @ 000295a8 =====

void _objc_msgSendSuper2(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSendSuper2_000301f8)();
  return;
}



// ===== _objc_release @ 000295b4 =====

void _objc_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_release_00030200)();
  return;
}



// ===== _objc_retain @ 000295c0 =====

void _objc_retain(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_retain_00030208)();
  return;
}



// ===== _objc_retainAutorelease @ 000295cc =====

void _objc_retainAutorelease(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_retainAutorelease_00030210)();
  return;
}



// ===== _objc_retainAutoreleaseReturnValue @ 000295d8 =====

void _objc_retainAutoreleaseReturnValue(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_retainAutoreleaseReturnValue_00030218)();
  return;
}



// ===== _objc_retainAutoreleasedReturnValue @ 000295e4 =====

void _objc_retainAutoreleasedReturnValue(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_retainAutoreleasedReturnValue_00030220)();
  return;
}



// ===== _objc_retainBlock @ 000295f0 =====

void _objc_retainBlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x000295f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_retainBlock_00030228)();
  return;
}



// ===== _objc_setProperty_atomic @ 000295fc =====

void _objc_setProperty_atomic(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_setProperty_atomic_00030230)();
  return;
}



// ===== _objc_setProperty_nonatomic_copy @ 00029608 =====

void _objc_setProperty_nonatomic_copy(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_setProperty_nonatomic_copy_00030238)();
  return;
}



// ===== _objc_storeStrong @ 00029614 =====

void _objc_storeStrong(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002961c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_storeStrong_00030240)();
  return;
}



// ===== _objc_storeWeak @ 00029620 =====

void _objc_storeWeak(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_storeWeak_00030248)();
  return;
}



// ===== _objc_unsafeClaimAutoreleasedReturnValue @ 0002962c =====

void _objc_unsafeClaimAutoreleasedReturnValue(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_unsafeClaimAutoreleasedReturnValue_00030250)();
  return;
}



// ===== _object_getClass @ 00029638 =====

void _object_getClass(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__object_getClass_00030258)();
  return;
}



// ===== _vImageBoxConvolve_ARGB8888 @ 00029644 =====

void _vImageBoxConvolve_ARGB8888(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002964c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__vImageBoxConvolve_ARGB8888_00030260)();
  return;
}



// ===== _vImageMatrixMultiply_ARGB8888 @ 00029650 =====

void _vImageMatrixMultiply_ARGB8888(void)

{
                    /* WARNING: Could not recover jumptable at 0x00029658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__vImageMatrixMultiply_ARGB8888_00030268)();
  return;
}



