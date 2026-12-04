// -[UIImage(ImageEffects)_applyBlurWithRadius:tintColor:saturationDeltaFactor:maskImage:] @ 000057dc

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


