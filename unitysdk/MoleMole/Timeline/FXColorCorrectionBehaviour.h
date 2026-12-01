#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/FXColorCorrectionBehaviour_BEHLBCJEEOC.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FXColorCorrection_FxMaskLutMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FXColorCorrection_FxScreenLightMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FXColorCorrection_SaturationLutMaskMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class FXColorCorrection; }
namespace UnityEngine::Rendering::Universal { class WeatherConfigScriptableObject; }

#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_AGHGONDLAKM_OFFSET UNITYSDK_OFFSET(0x1D2D17B0)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1D2D0630)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1D2DC320)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1D2DC310)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1D2D2490)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1D2DC2F0)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1D2D1BA0)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1D2DC300)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D2D9700)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1D2DA110)
#define MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2DC040)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FXColorCorrectionBehaviour_TypeDefinitionIndex = 43760;

	class FXColorCorrectionBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::FXColorCorrectionBehaviour_BEHLBCJEEOC _methodParm; // 0x18
		::System::Boolean enabled; // 0x320
		::System::Boolean active_postExposure; // 0x321
		::System::Boolean use_postExposure; // 0x322
		::System::Byte _padding0[0x1];
		::System::Single postExposure; // 0x324
		::System::Boolean active_contrast; // 0x328
		::System::Boolean use_contrast; // 0x329
		::System::Byte _padding1[0x2];
		::System::Single contrast; // 0x32C
		::System::Boolean active_saturation; // 0x330
		::System::Boolean use_saturation; // 0x331
		::System::Byte _padding2[0x2];
		::System::Single saturation; // 0x334
		::System::Boolean active_gamma; // 0x338
		::System::Boolean use_gamma; // 0x339
		::System::Byte _padding3[0x2];
		::System::Single gamma; // 0x33C
		::System::Boolean active_lutInvert; // 0x340
		::System::Boolean use_lutInvert; // 0x341
		::System::Boolean lutInvert; // 0x342
		::System::Boolean active_lutToneColors; // 0x343
		::System::Boolean use_lutToneColors; // 0x344
		::System::Boolean lutToneColors; // 0x345
		::System::Boolean active_lutToneA; // 0x346
		::System::Boolean use_lutToneA; // 0x347
		::UnityEngine::Color lutToneA; // 0x348
		::System::Boolean active_lutToneB; // 0x358
		::System::Boolean use_lutToneB; // 0x359
		::System::Byte _padding4[0x2];
		::UnityEngine::Color lutToneB; // 0x35C
		::System::Boolean active_lutMiddlePoint; // 0x36C
		::System::Boolean use_lutMiddlePoint; // 0x36D
		::System::Byte _padding5[0x2];
		::System::Single lutMiddlePoint; // 0x370
		::System::Boolean active_lutSoftness; // 0x374
		::System::Boolean use_lutSoftness; // 0x375
		::System::Byte _padding6[0x2];
		::System::Single lutSoftness; // 0x378
		::System::Boolean active_desaturate; // 0x37C
		::System::Boolean use_desaturate; // 0x37D
		::System::Byte _padding7[0x2];
		::System::Single desaturate; // 0x380
		::System::Boolean active_invert; // 0x384
		::System::Boolean use_invert; // 0x385
		::System::Boolean invert; // 0x386
		::System::Boolean active_toneColors; // 0x387
		::System::Boolean use_toneColors; // 0x388
		::System::Boolean toneColors; // 0x389
		::System::Boolean active_toneA; // 0x38A
		::System::Boolean use_toneA; // 0x38B
		::UnityEngine::Color toneA; // 0x38C
		::System::Boolean active_toneB; // 0x39C
		::System::Boolean use_toneB; // 0x39D
		::System::Byte _padding8[0x2];
		::UnityEngine::Color toneB; // 0x3A0
		::System::Boolean active_middlePoint; // 0x3B0
		::System::Boolean use_middlePoint; // 0x3B1
		::System::Byte _padding9[0x2];
		::System::Single middlePoint; // 0x3B4
		::System::Boolean active_softness; // 0x3B8
		::System::Boolean use_softness; // 0x3B9
		::System::Byte _padding10[0x2];
		::System::Single softness; // 0x3BC
		::System::Boolean active_fxFogMaskPassOn; // 0x3C0
		::System::Boolean use_fxFogMaskPassOn; // 0x3C1
		::System::Boolean fxFogMaskPassOn; // 0x3C2
		::System::Boolean active_justControlParticleLight; // 0x3C3
		::System::Boolean use_justControlParticleLight; // 0x3C4
		::System::Boolean justControlParticleLight; // 0x3C5
		::System::Boolean active_localLightMultiplyIntensity; // 0x3C6
		::System::Boolean use_localLightMultiplyIntensity; // 0x3C7
		::System::Single localLightMultiplyIntensity; // 0x3C8
		::System::Boolean active_localLightThreadHold; // 0x3CC
		::System::Boolean use_localLightThreadHold; // 0x3CD
		::System::Byte _padding11[0x2];
		::System::Single localLightThreadHold; // 0x3D0
		::System::Boolean active_enableLightShaft; // 0x3D4
		::System::Boolean use_enableLightShaft; // 0x3D5
		::System::Boolean enableLightShaft; // 0x3D6
		::System::Boolean active_lightShaftThreshold; // 0x3D7
		::System::Boolean use_lightShaftThreshold; // 0x3D8
		::System::Byte _padding12[0x3];
		::System::Single lightShaftThreshold; // 0x3DC
		::System::Boolean active_lightShaftIntensity; // 0x3E0
		::System::Boolean use_lightShaftIntensity; // 0x3E1
		::System::Byte _padding13[0x2];
		::System::Single lightShaftIntensity; // 0x3E4
		::System::Boolean active_lightShaftColorClamp; // 0x3E8
		::System::Boolean use_lightShaftColorClamp; // 0x3E9
		::System::Boolean lightShaftColorClamp; // 0x3EA
		::System::Boolean active_lightShaftColor; // 0x3EB
		::System::Boolean use_lightShaftColor; // 0x3EC
		::System::Byte _padding14[0x3];
		::UnityEngine::Color lightShaftColor; // 0x3F0
		::System::Boolean active_lightShaftLength; // 0x400
		::System::Boolean use_lightShaftLength; // 0x401
		::System::Byte _padding15[0x2];
		::System::Single lightShaftLength; // 0x404
		::System::Boolean active_lightShaftFadeLength; // 0x408
		::System::Boolean use_lightShaftFadeLength; // 0x409
		::System::Byte _padding16[0x2];
		::System::Single lightShaftFadeLength; // 0x40C
		::System::Boolean active_lightShaftBlur; // 0x410
		::System::Boolean use_lightShaftBlur; // 0x411
		::System::Boolean lightShaftBlur; // 0x412
		::System::Boolean active_fxScreenLightMaskOn; // 0x413
		::System::Boolean use_fxScreenLightMaskOn; // 0x414
		::System::Boolean fxScreenLightMaskOn; // 0x415
		::System::Boolean active_fxFxScreenLightMode; // 0x416
		::System::Boolean use_fxFxScreenLightMode; // 0x417
		::UnityEngine::Rendering::Universal::FXColorCorrection_FxScreenLightMode fxFxScreenLightMode; // 0x418
		::System::Boolean active_fxLightShaftMaskOn; // 0x41C
		::System::Boolean use_fxLightShaftMaskOn; // 0x41D
		::System::Boolean fxLightShaftMaskOn; // 0x41E
		::System::Boolean active_enableCameraClip; // 0x41F
		::System::Boolean use_enableCameraClip; // 0x420
		::System::Boolean enableCameraClip; // 0x421
		::System::Boolean active_cameraClipDistance; // 0x422
		::System::Boolean use_cameraClipDistance; // 0x423
		::System::Single cameraClipDistance; // 0x424
		::System::Boolean active_sceneSpecialPPSEffectIntensity; // 0x428
		::System::Boolean use_sceneSpecialPPSEffectIntensity; // 0x429
		::System::Byte _padding17[0x2];
		::System::Single sceneSpecialPPSEffectIntensity; // 0x42C
		::System::Boolean active_sceneSpecialSkySaturation; // 0x430
		::System::Boolean use_sceneSpecialSkySaturation; // 0x431
		::System::Byte _padding18[0x2];
		::System::Single sceneSpecialSkySaturation; // 0x434
		::System::Boolean active_sceneSpecialPPSIgnoreRidus; // 0x438
		::System::Boolean use_sceneSpecialPPSIgnoreRidus; // 0x439
		::System::Byte _padding19[0x2];
		::System::Single sceneSpecialPPSIgnoreRidus; // 0x43C
		::System::Boolean active_sceneSpecialPPSRadiusAlphaPow; // 0x440
		::System::Boolean use_sceneSpecialPPSRadiusAlphaPow; // 0x441
		::System::Byte _padding20[0x2];
		::System::Single sceneSpecialPPSRadiusAlphaPow; // 0x444
		::System::Boolean active_sceneSpecialPPSEmissionColor; // 0x448
		::System::Boolean use_sceneSpecialPPSEmissionColor; // 0x449
		::System::Byte _padding21[0x2];
		::UnityEngine::Color sceneSpecialPPSEmissionColor; // 0x44C
		::System::Boolean active_cameraClipExtension; // 0x45C
		::System::Boolean use_cameraClipExtension; // 0x45D
		::System::Byte _padding22[0x2];
		::UnityEngine::Vector3 cameraClipExtension; // 0x460
		::System::Boolean active_cameraClipAlpha; // 0x46C
		::System::Boolean use_cameraClipAlpha; // 0x46D
		::System::Byte _padding23[0x2];
		::System::Single cameraClipAlpha; // 0x470
		::System::Boolean active_weatherConfig; // 0x474
		::System::Boolean use_weatherConfig; // 0x475
		::System::Byte _padding24[0x2];
		::UnityEngine::Rendering::Universal::WeatherConfigScriptableObject* weatherConfig; // 0x478
		::System::Boolean active_weatherConfigWeight; // 0x480
		::System::Boolean use_weatherConfigWeight; // 0x481
		::System::Byte _padding25[0x2];
		::System::Single weatherConfigWeight; // 0x484
		::System::Boolean active_fxScreenLightColor; // 0x488
		::System::Boolean use_fxScreenLightColor; // 0x489
		::System::Byte _padding26[0x2];
		::UnityEngine::Color fxScreenLightColor; // 0x48C
		::System::Boolean active_overrideWeatherGIConfig; // 0x49C
		::System::Boolean use_overrideWeatherGIConfig; // 0x49D
		::System::Boolean overrideWeatherGIConfig; // 0x49E
		::System::Boolean active_skyColor; // 0x49F
		::System::Boolean use_skyColor; // 0x4A0
		::System::Byte _padding27[0x3];
		::UnityEngine::Color skyColor; // 0x4A4
		::System::Boolean active_middleColor; // 0x4B4
		::System::Boolean use_middleColor; // 0x4B5
		::System::Byte _padding28[0x2];
		::UnityEngine::Color middleColor; // 0x4B8
		::System::Boolean active_groundColor; // 0x4C8
		::System::Boolean use_groundColor; // 0x4C9
		::System::Byte _padding29[0x2];
		::UnityEngine::Color groundColor; // 0x4CC
		::System::Boolean active_indirectSpecularIntensity; // 0x4DC
		::System::Boolean use_indirectSpecularIntensity; // 0x4DD
		::System::Byte _padding30[0x2];
		::System::Single indirectSpecularIntensity; // 0x4E0
		::System::Boolean active_fxColorSaturation; // 0x4E4
		::System::Boolean use_fxColorSaturation; // 0x4E5
		::System::Byte _padding31[0x2];
		::System::Single fxColorSaturation; // 0x4E8
		::System::Boolean active_lightShaftUseCustomCenter; // 0x4EC
		::System::Boolean use_lightShaftUseCustomCenter; // 0x4ED
		::System::Boolean lightShaftUseCustomCenter; // 0x4EE
		::System::Boolean active_lightShaftCustomCenter; // 0x4EF
		::System::Boolean use_lightShaftCustomCenter; // 0x4F0
		::System::Byte _padding32[0x3];
		::UnityEngine::Vector2 lightShaftCustomCenter; // 0x4F4
		::System::Boolean active_sceneSpecialPPSOverrideWeatherGBufferSaturation; // 0x4FC
		::System::Boolean use_sceneSpecialPPSOverrideWeatherGBufferSaturation; // 0x4FD
		::System::Boolean sceneSpecialPPSOverrideWeatherGBufferSaturation; // 0x4FE
		::System::Boolean active_sceneSpecialPPSGBufferSaturation; // 0x4FF
		::System::Boolean use_sceneSpecialPPSGBufferSaturation; // 0x500
		::System::Byte _padding33[0x3];
		::System::Single sceneSpecialPPSGBufferSaturation; // 0x504
		::System::Boolean active_sceneSpecialPPSUseSaturationLut; // 0x508
		::System::Boolean use_sceneSpecialPPSUseSaturationLut; // 0x509
		::System::Boolean sceneSpecialPPSUseSaturationLut; // 0x50A
		::System::Boolean active_sceneSpecialPPSSaturationLut; // 0x50B
		::System::Boolean use_sceneSpecialPPSSaturationLut; // 0x50C
		::System::Byte _padding34[0x3];
		::UnityEngine::Texture* sceneSpecialPPSSaturationLut; // 0x510
		::System::Boolean active_sceneSpecialPPSSaturationRampGap; // 0x518
		::System::Boolean use_sceneSpecialPPSSaturationRampGap; // 0x519
		::System::Byte _padding35[0x2];
		::UnityEngine::Vector4 sceneSpecialPPSSaturationRampGap; // 0x51C
		::System::Boolean active_sceneSpecialPPSSaturationRampValue; // 0x52C
		::System::Boolean use_sceneSpecialPPSSaturationRampValue; // 0x52D
		::System::Byte _padding36[0x2];
		::UnityEngine::Vector4 sceneSpecialPPSSaturationRampValue; // 0x530
		::System::Boolean active_sceneSpecialPPSSaturationRampGap2; // 0x540
		::System::Boolean use_sceneSpecialPPSSaturationRampGap2; // 0x541
		::System::Byte _padding37[0x2];
		::UnityEngine::Vector4 sceneSpecialPPSSaturationRampGap2; // 0x544
		::System::Boolean active_sceneSpecialPPSSaturationRampValue2; // 0x554
		::System::Boolean use_sceneSpecialPPSSaturationRampValue2; // 0x555
		::System::Byte _padding38[0x2];
		::UnityEngine::Vector4 sceneSpecialPPSSaturationRampValue2; // 0x558
		::System::Boolean active_sceneSpecialPPSSaturationRampGap3; // 0x568
		::System::Boolean use_sceneSpecialPPSSaturationRampGap3; // 0x569
		::System::Byte _padding39[0x2];
		::UnityEngine::Vector4 sceneSpecialPPSSaturationRampGap3; // 0x56C
		::System::Boolean active_sceneSpecialPPSSaturationRampValue3; // 0x57C
		::System::Boolean use_sceneSpecialPPSSaturationRampValue3; // 0x57D
		::System::Byte _padding40[0x2];
		::UnityEngine::Vector4 sceneSpecialPPSSaturationRampValue3; // 0x580
		::System::Boolean active_applySaturationLutToUberPost; // 0x590
		::System::Boolean use_applySaturationLutToUberPost; // 0x591
		::System::Boolean applySaturationLutToUberPost; // 0x592
		::System::Boolean active_ForceUseMsaa; // 0x593
		::System::Boolean use_ForceUseMsaa; // 0x594
		::System::Boolean ForceUseMsaa; // 0x595
		::System::Boolean active_useLutWithMask; // 0x596
		::System::Boolean use_useLutWithMask; // 0x597
		::System::Boolean useLutWithMask; // 0x598
		::System::Boolean active_lutWithMaskTex; // 0x599
		::System::Boolean use_lutWithMaskTex; // 0x59A
		::System::Byte _padding41[0x5];
		::UnityEngine::Texture* lutWithMaskTex; // 0x5A0
		::System::Boolean active_lutWithMaskContribution; // 0x5A8
		::System::Boolean use_lutWithMaskContribution; // 0x5A9
		::System::Byte _padding42[0x2];
		::System::Single lutWithMaskContribution; // 0x5AC
		::System::Boolean active_lightShaftIgnoreSceneDepthMask; // 0x5B0
		::System::Boolean use_lightShaftIgnoreSceneDepthMask; // 0x5B1
		::System::Boolean lightShaftIgnoreSceneDepthMask; // 0x5B2
		::System::Boolean active_cameraClipFxExtraExtension; // 0x5B3
		::System::Boolean use_cameraClipFxExtraExtension; // 0x5B4
		::System::Byte _padding43[0x3];
		::UnityEngine::Vector3 cameraClipFxExtraExtension; // 0x5B8
		::System::Boolean active_enableLocalLightControl; // 0x5C4
		::System::Boolean use_enableLocalLightControl; // 0x5C5
		::System::Boolean enableLocalLightControl; // 0x5C6
		::System::Boolean active_localLightIntensityMultiplier; // 0x5C7
		::System::Boolean use_localLightIntensityMultiplier; // 0x5C8
		::System::Byte _padding44[0x3];
		::System::Single localLightIntensityMultiplier; // 0x5CC
		::System::Boolean active_localFogIntensity; // 0x5D0
		::System::Boolean use_localFogIntensity; // 0x5D1
		::System::Byte _padding45[0x2];
		::System::Single localFogIntensity; // 0x5D4
		::System::Boolean active_saturationLutMaskMode; // 0x5D8
		::System::Boolean use_saturationLutMaskMode; // 0x5D9
		::System::Byte _padding46[0x2];
		::UnityEngine::Rendering::Universal::FXColorCorrection_SaturationLutMaskMode saturationLutMaskMode; // 0x5DC
		::System::Boolean active_blackCanvasKeepWeatherValid; // 0x5E0
		::System::Boolean use_blackCanvasKeepWeatherValid; // 0x5E1
		::System::Boolean blackCanvasKeepWeatherValid; // 0x5E2
		::System::Boolean active_toneColorOffset; // 0x5E3
		::System::Boolean use_toneColorOffset; // 0x5E4
		::System::Byte _padding47[0x3];
		::System::Single toneColorOffset; // 0x5E8
		::System::Boolean active_toneColorIntensity; // 0x5EC
		::System::Boolean use_toneColorIntensity; // 0x5ED
		::System::Byte _padding48[0x2];
		::System::Single toneColorIntensity; // 0x5F0
		::System::Boolean active_lutWithMaskMode; // 0x5F4
		::System::Boolean use_lutWithMaskMode; // 0x5F5
		::System::Byte _padding49[0x2];
		::UnityEngine::Rendering::Universal::FXColorCorrection_FxMaskLutMode lutWithMaskMode; // 0x5F8
		::System::Boolean active_clipPlaneForLut; // 0x5FC
		::System::Boolean use_clipPlaneForLut; // 0x5FD
		::System::Byte _padding50[0x2];
		::UnityEngine::Vector4 clipPlaneForLut; // 0x600
		::System::Boolean active_clipPlaneLutExposureMulti; // 0x610
		::System::Boolean use_clipPlaneLutExposureMulti; // 0x611
		::System::Byte _padding51[0x2];
		::System::Single clipPlaneLutExposureMulti; // 0x614
		::System::Boolean active_appliyFxCCInSRGB; // 0x618
		::System::Boolean use_appliyFxCCInSRGB; // 0x619
		::System::Boolean appliyFxCCInSRGB; // 0x61A
		::System::Boolean active_invertIntensity; // 0x61B
		::System::Boolean use_invertIntensity; // 0x61C
		::System::Byte _padding52[0x3];
		::System::Single invertIntensity; // 0x620
		::System::Byte _padding53[0x4];
		::UnityEngine::Rendering::Universal::FXColorCorrection* _FXColorCorrection; // 0x628

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::FXColorCorrection* AGHGONDLAKM(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::FXColorCorrection*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_AGHGONDLAKM_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOLORCORRECTIONBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
