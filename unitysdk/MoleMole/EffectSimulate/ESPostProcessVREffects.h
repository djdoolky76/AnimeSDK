#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/VREffects_NativeSRP_ColorBlendMethod.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ChannelMapping.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DistanceDistortionBlendMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScanMaskType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScanType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScanlineBlendMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VREffectsDistortionMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VREffectsSourceSampleMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::Config { class ConfigEntityVREffectsEffects; }
namespace MoleMole::EffectSimulate { class BoolKeyframeCurve; }
namespace MoleMole::EffectSimulate { class ColorKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace MoleMole::EffectSimulate { class Vector2KeyframeCurve; }
namespace MoleMole::EffectSimulate { class Vector3KeyframeCurve; }
namespace MoleMole::EffectSimulate { class Vector4KeyframeCurve; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1E1E7A80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1E223FF0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_BHDOCPJKCHG_OFFSET UNITYSDK_OFFSET(0x1723B930)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1E1D29C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x172281B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1E1D70F0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1E1D92A0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1E1EEFB0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x17219DE0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1E1D7100)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS__CTOR_OFFSET UNITYSDK_OFFSET(0x17236580)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessVREffects_TypeDefinitionIndex = 95888;

	class ESPostProcessVREffects
	{
	public:
		::MoleMole::Config::ConfigEntityVREffectsEffects* m_stAsset; // 0xB0
		::System::Boolean _VolDefault_enable; // 0xB8
		::System::Byte _padding0[0x3];
		::System::Single _VolDefault_hue; // 0xBC
		::System::Single _VolDefault_saturation; // 0xC0
		::System::Single _VolDefault_brightness; // 0xC4
		::System::Single _VolDefault_contrast; // 0xC8
		::System::Single _VolDefault_contrastMiddlePoint; // 0xCC
		::System::Single _VolDefault_colorTintStart; // 0xD0
		::UnityEngine::Color _VolDefault_colorTintNear; // 0xD4
		::System::Single _VolDefault_colorTintEnd; // 0xE4
		::UnityEngine::Color _VolDefault_colorTintFar; // 0xE8
		::System::Single _VolDefault_scanlineWidth; // 0xF8
		::System::Single _VolDefault_scanlineContrast; // 0xFC
		::System::Single _VolDefault_scanlineDistortion; // 0x100
		::UnityEngine::Rendering::Universal::ScanType _VolDefault_scanType; // 0x104
		::System::Boolean _VolDefault_useCustomScanDirection; // 0x108
		::System::Byte _padding1[0x3];
		::System::Single _VolDefault_customScanDirection; // 0x10C
		::UnityEngine::Rendering::Universal::ScanMaskType _VolDefault_scanMaskType; // 0x110
		::System::Byte _padding2[0x4];
		::UnityEngine::Texture* _VolDefault_scanMaskTex; // 0x118
		::UnityEngine::Rendering::Universal::ChannelMapping _VolDefault_scanMaskTexChannel; // 0x120
		::UnityEngine::Vector2 _VolDefault_scanMaskTexTiling; // 0x124
		::UnityEngine::Vector2 _VolDefault_scanMaskTexOffset; // 0x12C
		::UnityEngine::Vector2 _VolDefault_scanMaskTexUVSpeed; // 0x134
		::System::Single _VolDefault_scanMaskBaseY; // 0x13C
		::System::Single _VolDefault_scanMaskYRange; // 0x140
		::System::Boolean _VolDefault_keepInFrontForUberPost; // 0x144
		::System::Byte _padding3[0x3];
		::System::Single _VolDefault_scanStart0; // 0x148
		::System::Single _VolDefault_scanEnd0; // 0x14C
		::System::Single _VolDefault_scanStart0Soft; // 0x150
		::System::Single _VolDefault_scanEnd0Soft; // 0x154
		::UnityEngine::Color _VolDefault_scanColor0; // 0x158
		::UnityEngine::Color _VolDefault_scanColor0End; // 0x168
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolDefault_scanColor0Mode; // 0x178
		::System::Single _VolDefault_scanMaskIntensity0; // 0x17C
		::System::Single _VolDefault_scanStart1; // 0x180
		::System::Single _VolDefault_scanEnd1; // 0x184
		::System::Single _VolDefault_scanStart1Soft; // 0x188
		::System::Single _VolDefault_scanEnd1Soft; // 0x18C
		::UnityEngine::Color _VolDefault_scanColor1; // 0x190
		::UnityEngine::Color _VolDefault_scanColor1End; // 0x1A0
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolDefault_scanColor1Mode; // 0x1B0
		::System::Single _VolDefault_scanMaskIntensity1; // 0x1B4
		::System::Single _VolDefault_scanStart2; // 0x1B8
		::System::Single _VolDefault_scanEnd2; // 0x1BC
		::System::Single _VolDefault_scanStart2Soft; // 0x1C0
		::System::Single _VolDefault_scanEnd2Soft; // 0x1C4
		::UnityEngine::Color _VolDefault_scanColor2; // 0x1C8
		::UnityEngine::Color _VolDefault_scanColor2End; // 0x1D8
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolDefault_scanColor2Mode; // 0x1E8
		::System::Single _VolDefault_scanMaskIntensity2; // 0x1EC
		::System::Single _VolDefault_scanStart3; // 0x1F0
		::System::Single _VolDefault_scanEnd3; // 0x1F4
		::System::Single _VolDefault_scanStart3Soft; // 0x1F8
		::System::Single _VolDefault_scanEnd3Soft; // 0x1FC
		::UnityEngine::Color _VolDefault_scanColor3; // 0x200
		::UnityEngine::Color _VolDefault_scanColor3End; // 0x210
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolDefault_scanColor3Mode; // 0x220
		::System::Single _VolDefault_scanMaskIntensity3; // 0x224
		::UnityEngine::Vector2 _VolDefault_uvOffsetR; // 0x228
		::UnityEngine::Color _VolDefault_colorR; // 0x230
		::UnityEngine::Vector2 _VolDefault_uvOffsetG; // 0x240
		::UnityEngine::Color _VolDefault_colorG; // 0x248
		::UnityEngine::Vector2 _VolDefault_uvOffsetB; // 0x258
		::UnityEngine::Color _VolDefault_colorB; // 0x260
		::System::Single _VolDefault_fadeSourceImage; // 0x270
		::System::Single _VolDefault_sliceWidth; // 0x274
		::System::Single _VolDefault_sliceAngle; // 0x278
		::System::Boolean _VolDefault_reverse; // 0x27C
		::System::Byte _padding4[0x3];
		::System::Single _VolDefault_sliceOffset; // 0x280
		::UnityEngine::Color _VolDefault_sliceColorA; // 0x284
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolDefault_sliceColorAMode; // 0x294
		::UnityEngine::Color _VolDefault_sliceColorB; // 0x298
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolDefault_sliceColorBMode; // 0x2A8
		::System::Boolean _VolDefault_gridOn; // 0x2AC
		::System::Byte _padding5[0x3];
		::System::Single _VolDefault_gridDistance; // 0x2B0
		::System::Boolean _VolDefault_gridBlendScanLine; // 0x2B4
		::System::Byte _padding6[0x3];
		::UnityEngine::Color _VolDefault_gridColor; // 0x2B8
		::System::Single _VolDefault_gridPower; // 0x2C8
		::System::Single _VolDefault_groundYPos; // 0x2CC
		::System::Single _VolDefault_screenSpaceGridScale; // 0x2D0
		::System::Single _VolDefault_screenSpaceGridWidth; // 0x2D4
		::System::Boolean _VolDefault_outlineOn; // 0x2D8
		::System::Boolean _VolDefault_outlineBlendScanLine; // 0x2D9
		::System::Byte _padding7[0x2];
		::System::Single _VolDefault_outlineOpacity; // 0x2DC
		::System::Single _VolDefault_outlineDiffOffset; // 0x2E0
		::System::Single _VolDefault_outlineDepthThreshold; // 0x2E4
		::System::Single _VolDefault_outlineNormalThreshold; // 0x2E8
		::System::Single _VolDefault_outlineNormalThresholdScale; // 0x2EC
		::UnityEngine::Color _VolDefault_outlineColor; // 0x2F0
		::System::Boolean _VolDefault_outlineInUberShader; // 0x300
		::System::Boolean _VolDefault_outlineDistortion; // 0x301
		::System::Byte _padding8[0x6];
		::UnityEngine::Texture* _VolDefault_outlineDistortionTex; // 0x308
		::UnityEngine::Vector2 _VolDefault_outlineDistortionTexTiling; // 0x310
		::UnityEngine::Vector2 _VolDefault_outlineDistortionTexOffset; // 0x318
		::UnityEngine::Vector2 _VolDefault_outlineDistortionUVSpeed; // 0x320
		::UnityEngine::Vector2 _VolDefault_outlineDistortionOffset; // 0x328
		::UnityEngine::Vector2 _VolDefault_outlineDistortionIntensity; // 0x330
		::System::Boolean _VolDefault_textureSheetOn; // 0x338
		::System::Byte _padding9[0x7];
		::UnityEngine::Texture* _VolDefault_textureSheetTex; // 0x340
		::UnityEngine::Vector2 _VolDefault_textureSheetXY; // 0x348
		::System::Int32 _VolDefault_textureSheetIndex; // 0x350
		::UnityEngine::Color _VolDefault_textureSheetColor; // 0x354
		::System::Single _VolDefault_lensDistortionIntensity; // 0x364
		::System::Single _VolDefault_lensDistortionXMultiplier; // 0x368
		::System::Single _VolDefault_lensDistortionYMultiplier; // 0x36C
		::UnityEngine::Vector2 _VolDefault_lensDistortionCenter; // 0x370
		::System::Single _VolDefault_lensDistortionScale; // 0x378
		::System::Boolean _VolDefault_enableDistanceDistortionColorization; // 0x37C
		::System::Byte _padding10[0x3];
		::System::Single _VolDefault_distanceColorizationEffect; // 0x380
		::System::Byte _padding11[0x4];
		::UnityEngine::Texture* _VolDefault_distanceDistortionTexture; // 0x388
		::UnityEngine::Texture* _VolDefault_distanceColorizeTexture; // 0x390
		::System::Single _VolDefault_distanceDistortionStart; // 0x398
		::System::Single _VolDefault_distanceDistortionEnd; // 0x39C
		::System::Single _VolDefault_distanceDistortionFadeRange; // 0x3A0
		::System::Single _VolDefault_distanceDistortionHeightStart; // 0x3A4
		::System::Single _VolDefault_distanceDistortionHeightEnd; // 0x3A8
		::System::Single _VolDefault_distanceDistortionHeightFadeRange; // 0x3AC
		::UnityEngine::Vector3 _VolDefault_distanceDistortionOffsetSpeed; // 0x3B0
		::System::Single _VolDefault_distanceDistortionTiling; // 0x3BC
		::System::Single _VolDefault_distanceDistortionIntensity; // 0x3C0
		::UnityEngine::Vector3 _VolDefault_distanceColorizationOffsetSpeed; // 0x3C4
		::System::Single _VolDefault_distanceColorizationTiling; // 0x3D0
		::UnityEngine::Color _VolDefault_distanceDistortionColor; // 0x3D4
		::UnityEngine::Rendering::Universal::DistanceDistortionBlendMode _VolDefault_distanceDistortionBlendMode; // 0x3E4
		::System::Boolean _VolDefault_useStencil; // 0x3E8
		::System::Boolean _VolDefault_applyBeforeUberPost; // 0x3E9
		::System::Boolean _VolDefault_screenSpaceGrid; // 0x3EA
		::System::Byte _padding12[0x5];
		::UnityEngine::Texture* _VolDefault_outlineScreenSpaceMaskTex; // 0x3F0
		::UnityEngine::Vector3 _VolDefault_scanCustomCenterPosition; // 0x3F8
		::UnityEngine::Vector4 _VolDefault_outlineScreenSpaceMaskTexScaleOffset; // 0x404
		::UnityEngine::Rendering::Universal::ScanlineBlendMode _VolDefault_scanlineBlendMode; // 0x414
		::System::Boolean _VolDefault_enable2DSpot; // 0x418
		::System::Byte _padding13[0x3];
		::UnityEngine::Vector2 _VolDefault_spotCenter; // 0x41C
		::System::Single _VolDefault_spotRadius; // 0x424
		::System::Single _VolDefault_blackIntensity; // 0x428
		::System::Single _VolDefault_overlayIntensity; // 0x42C
		::System::Single _VolDefault_curvePower; // 0x430
		::System::Single _VolDefault_outlineNormalDiffThreshold; // 0x434
		::System::Boolean _VolDefault_enableBlockDistortion; // 0x438
		::System::Byte _padding14[0x3];
		::UnityEngine::Rendering::Universal::VREffectsDistortionMode _VolDefault_blockDistortionMode; // 0x43C
		::UnityEngine::Texture* _VolDefault_blockDistortionTexture; // 0x440
		::UnityEngine::Vector4 _VolDefault_blockDistortionTextureST; // 0x448
		::System::Single _VolDefault_blockDistortionGlobalIntensity; // 0x458
		::System::Boolean _VolDefault_blockDistortionOverridePrevious; // 0x45C
		::System::Boolean _VolDefault_blockDistortionPreserveAspect; // 0x45D
		::System::Byte _padding15[0x2];
		::UnityEngine::Rendering::Universal::VREffectsSourceSampleMode _VolDefault_distortionSourceSampleMode; // 0x460
		::UnityEngine::Vector2 _VolDefault_distortionSourceOffset0; // 0x464
		::UnityEngine::Vector2 _VolDefault_distortionSourceOffset1; // 0x46C
		::UnityEngine::Vector2 _VolDefault_distortionSourceOffset2; // 0x474
		::UnityEngine::Vector2 _VolDefault_distortionSourceOffset3; // 0x47C
		::System::Int32 _VolDefault_blockDistortionCount; // 0x484
		::UnityEngine::Vector4 _VolDefault_blockRect; // 0x488
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity; // 0x498
		::UnityEngine::Vector4 _VolDefault_blockRect1; // 0x4A0
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity1; // 0x4B0
		::UnityEngine::Vector4 _VolDefault_blockRect2; // 0x4B8
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity2; // 0x4C8
		::UnityEngine::Vector4 _VolDefault_blockRect3; // 0x4D0
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity3; // 0x4E0
		::UnityEngine::Vector4 _VolDefault_blockRect4; // 0x4E8
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity4; // 0x4F8
		::UnityEngine::Vector4 _VolDefault_blockRect5; // 0x500
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity5; // 0x510
		::UnityEngine::Vector4 _VolDefault_blockRect6; // 0x518
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity6; // 0x528
		::UnityEngine::Vector4 _VolDefault_blockRect7; // 0x530
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity7; // 0x540
		::UnityEngine::Vector4 _VolDefault_blockRect8; // 0x548
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity8; // 0x558
		::UnityEngine::Vector4 _VolDefault_blockRect9; // 0x560
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity9; // 0x570
		::UnityEngine::Vector4 _VolDefault_blockRect10; // 0x578
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity10; // 0x588
		::UnityEngine::Vector4 _VolDefault_blockRect11; // 0x590
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity11; // 0x5A0
		::UnityEngine::Vector4 _VolDefault_blockRect12; // 0x5A8
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity12; // 0x5B8
		::UnityEngine::Vector4 _VolDefault_blockRect13; // 0x5C0
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity13; // 0x5D0
		::UnityEngine::Vector4 _VolDefault_blockRect14; // 0x5D8
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity14; // 0x5E8
		::UnityEngine::Vector4 _VolDefault_blockRect15; // 0x5F0
		::UnityEngine::Vector2 _VolDefault_blockDistortionIntensity15; // 0x600
		::System::Boolean _VolPreVal_enable_overrideState; // 0x608
		::System::Boolean _VolPreVal_enable; // 0x609
		::System::Boolean _VolPreVal_hue_overrideState; // 0x60A
		::System::Byte _padding16[0x1];
		::System::Single _VolPreVal_hue; // 0x60C
		::System::Boolean _VolPreVal_saturation_overrideState; // 0x610
		::System::Byte _padding17[0x3];
		::System::Single _VolPreVal_saturation; // 0x614
		::System::Boolean _VolPreVal_brightness_overrideState; // 0x618
		::System::Byte _padding18[0x3];
		::System::Single _VolPreVal_brightness; // 0x61C
		::System::Boolean _VolPreVal_contrast_overrideState; // 0x620
		::System::Byte _padding19[0x3];
		::System::Single _VolPreVal_contrast; // 0x624
		::System::Boolean _VolPreVal_contrastMiddlePoint_overrideState; // 0x628
		::System::Byte _padding20[0x3];
		::System::Single _VolPreVal_contrastMiddlePoint; // 0x62C
		::System::Boolean _VolPreVal_colorTintStart_overrideState; // 0x630
		::System::Byte _padding21[0x3];
		::System::Single _VolPreVal_colorTintStart; // 0x634
		::System::Boolean _VolPreVal_colorTintNear_overrideState; // 0x638
		::System::Byte _padding22[0x3];
		::UnityEngine::Color _VolPreVal_colorTintNear; // 0x63C
		::System::Boolean _VolPreVal_colorTintEnd_overrideState; // 0x64C
		::System::Byte _padding23[0x3];
		::System::Single _VolPreVal_colorTintEnd; // 0x650
		::System::Boolean _VolPreVal_colorTintFar_overrideState; // 0x654
		::System::Byte _padding24[0x3];
		::UnityEngine::Color _VolPreVal_colorTintFar; // 0x658
		::System::Boolean _VolPreVal_scanlineWidth_overrideState; // 0x668
		::System::Byte _padding25[0x3];
		::System::Single _VolPreVal_scanlineWidth; // 0x66C
		::System::Boolean _VolPreVal_scanlineContrast_overrideState; // 0x670
		::System::Byte _padding26[0x3];
		::System::Single _VolPreVal_scanlineContrast; // 0x674
		::System::Boolean _VolPreVal_scanlineDistortion_overrideState; // 0x678
		::System::Byte _padding27[0x3];
		::System::Single _VolPreVal_scanlineDistortion; // 0x67C
		::System::Boolean _VolPreVal_scanType_overrideState; // 0x680
		::System::Byte _padding28[0x3];
		::UnityEngine::Rendering::Universal::ScanType _VolPreVal_scanType; // 0x684
		::System::Boolean _VolPreVal_useCustomScanDirection_overrideState; // 0x688
		::System::Boolean _VolPreVal_useCustomScanDirection; // 0x689
		::System::Boolean _VolPreVal_customScanDirection_overrideState; // 0x68A
		::System::Byte _padding29[0x1];
		::System::Single _VolPreVal_customScanDirection; // 0x68C
		::System::Boolean _VolPreVal_scanMaskType_overrideState; // 0x690
		::System::Byte _padding30[0x3];
		::UnityEngine::Rendering::Universal::ScanMaskType _VolPreVal_scanMaskType; // 0x694
		::System::Boolean _VolPreVal_scanMaskTex_overrideState; // 0x698
		::System::Byte _padding31[0x7];
		::UnityEngine::Texture* _VolPreVal_scanMaskTex; // 0x6A0
		::System::Boolean _VolPreVal_scanMaskTexChannel_overrideState; // 0x6A8
		::System::Byte _padding32[0x3];
		::UnityEngine::Rendering::Universal::ChannelMapping _VolPreVal_scanMaskTexChannel; // 0x6AC
		::System::Boolean _VolPreVal_scanMaskTexTiling_overrideState; // 0x6B0
		::System::Byte _padding33[0x3];
		::UnityEngine::Vector2 _VolPreVal_scanMaskTexTiling; // 0x6B4
		::System::Boolean _VolPreVal_scanMaskTexOffset_overrideState; // 0x6BC
		::System::Byte _padding34[0x3];
		::UnityEngine::Vector2 _VolPreVal_scanMaskTexOffset; // 0x6C0
		::System::Boolean _VolPreVal_scanMaskTexUVSpeed_overrideState; // 0x6C8
		::System::Byte _padding35[0x3];
		::UnityEngine::Vector2 _VolPreVal_scanMaskTexUVSpeed; // 0x6CC
		::System::Boolean _VolPreVal_scanMaskBaseY_overrideState; // 0x6D4
		::System::Byte _padding36[0x3];
		::System::Single _VolPreVal_scanMaskBaseY; // 0x6D8
		::System::Boolean _VolPreVal_scanMaskYRange_overrideState; // 0x6DC
		::System::Byte _padding37[0x3];
		::System::Single _VolPreVal_scanMaskYRange; // 0x6E0
		::System::Boolean _VolPreVal_keepInFrontForUberPost_overrideState; // 0x6E4
		::System::Boolean _VolPreVal_keepInFrontForUberPost; // 0x6E5
		::System::Boolean _VolPreVal_scanStart0_overrideState; // 0x6E6
		::System::Byte _padding38[0x1];
		::System::Single _VolPreVal_scanStart0; // 0x6E8
		::System::Boolean _VolPreVal_scanEnd0_overrideState; // 0x6EC
		::System::Byte _padding39[0x3];
		::System::Single _VolPreVal_scanEnd0; // 0x6F0
		::System::Boolean _VolPreVal_scanStart0Soft_overrideState; // 0x6F4
		::System::Byte _padding40[0x3];
		::System::Single _VolPreVal_scanStart0Soft; // 0x6F8
		::System::Boolean _VolPreVal_scanEnd0Soft_overrideState; // 0x6FC
		::System::Byte _padding41[0x3];
		::System::Single _VolPreVal_scanEnd0Soft; // 0x700
		::System::Boolean _VolPreVal_scanColor0_overrideState; // 0x704
		::System::Byte _padding42[0x3];
		::UnityEngine::Color _VolPreVal_scanColor0; // 0x708
		::System::Boolean _VolPreVal_scanColor0End_overrideState; // 0x718
		::System::Byte _padding43[0x3];
		::UnityEngine::Color _VolPreVal_scanColor0End; // 0x71C
		::System::Boolean _VolPreVal_scanColor0Mode_overrideState; // 0x72C
		::System::Byte _padding44[0x3];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolPreVal_scanColor0Mode; // 0x730
		::System::Boolean _VolPreVal_scanMaskIntensity0_overrideState; // 0x734
		::System::Byte _padding45[0x3];
		::System::Single _VolPreVal_scanMaskIntensity0; // 0x738
		::System::Boolean _VolPreVal_scanStart1_overrideState; // 0x73C
		::System::Byte _padding46[0x3];
		::System::Single _VolPreVal_scanStart1; // 0x740
		::System::Boolean _VolPreVal_scanEnd1_overrideState; // 0x744
		::System::Byte _padding47[0x3];
		::System::Single _VolPreVal_scanEnd1; // 0x748
		::System::Boolean _VolPreVal_scanStart1Soft_overrideState; // 0x74C
		::System::Byte _padding48[0x3];
		::System::Single _VolPreVal_scanStart1Soft; // 0x750
		::System::Boolean _VolPreVal_scanEnd1Soft_overrideState; // 0x754
		::System::Byte _padding49[0x3];
		::System::Single _VolPreVal_scanEnd1Soft; // 0x758
		::System::Boolean _VolPreVal_scanColor1_overrideState; // 0x75C
		::System::Byte _padding50[0x3];
		::UnityEngine::Color _VolPreVal_scanColor1; // 0x760
		::System::Boolean _VolPreVal_scanColor1End_overrideState; // 0x770
		::System::Byte _padding51[0x3];
		::UnityEngine::Color _VolPreVal_scanColor1End; // 0x774
		::System::Boolean _VolPreVal_scanColor1Mode_overrideState; // 0x784
		::System::Byte _padding52[0x3];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolPreVal_scanColor1Mode; // 0x788
		::System::Boolean _VolPreVal_scanMaskIntensity1_overrideState; // 0x78C
		::System::Byte _padding53[0x3];
		::System::Single _VolPreVal_scanMaskIntensity1; // 0x790
		::System::Boolean _VolPreVal_scanStart2_overrideState; // 0x794
		::System::Byte _padding54[0x3];
		::System::Single _VolPreVal_scanStart2; // 0x798
		::System::Boolean _VolPreVal_scanEnd2_overrideState; // 0x79C
		::System::Byte _padding55[0x3];
		::System::Single _VolPreVal_scanEnd2; // 0x7A0
		::System::Boolean _VolPreVal_scanStart2Soft_overrideState; // 0x7A4
		::System::Byte _padding56[0x3];
		::System::Single _VolPreVal_scanStart2Soft; // 0x7A8
		::System::Boolean _VolPreVal_scanEnd2Soft_overrideState; // 0x7AC
		::System::Byte _padding57[0x3];
		::System::Single _VolPreVal_scanEnd2Soft; // 0x7B0
		::System::Boolean _VolPreVal_scanColor2_overrideState; // 0x7B4
		::System::Byte _padding58[0x3];
		::UnityEngine::Color _VolPreVal_scanColor2; // 0x7B8
		::System::Boolean _VolPreVal_scanColor2End_overrideState; // 0x7C8
		::System::Byte _padding59[0x3];
		::UnityEngine::Color _VolPreVal_scanColor2End; // 0x7CC
		::System::Boolean _VolPreVal_scanColor2Mode_overrideState; // 0x7DC
		::System::Byte _padding60[0x3];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolPreVal_scanColor2Mode; // 0x7E0
		::System::Boolean _VolPreVal_scanMaskIntensity2_overrideState; // 0x7E4
		::System::Byte _padding61[0x3];
		::System::Single _VolPreVal_scanMaskIntensity2; // 0x7E8
		::System::Boolean _VolPreVal_scanStart3_overrideState; // 0x7EC
		::System::Byte _padding62[0x3];
		::System::Single _VolPreVal_scanStart3; // 0x7F0
		::System::Boolean _VolPreVal_scanEnd3_overrideState; // 0x7F4
		::System::Byte _padding63[0x3];
		::System::Single _VolPreVal_scanEnd3; // 0x7F8
		::System::Boolean _VolPreVal_scanStart3Soft_overrideState; // 0x7FC
		::System::Byte _padding64[0x3];
		::System::Single _VolPreVal_scanStart3Soft; // 0x800
		::System::Boolean _VolPreVal_scanEnd3Soft_overrideState; // 0x804
		::System::Byte _padding65[0x3];
		::System::Single _VolPreVal_scanEnd3Soft; // 0x808
		::System::Boolean _VolPreVal_scanColor3_overrideState; // 0x80C
		::System::Byte _padding66[0x3];
		::UnityEngine::Color _VolPreVal_scanColor3; // 0x810
		::System::Boolean _VolPreVal_scanColor3End_overrideState; // 0x820
		::System::Byte _padding67[0x3];
		::UnityEngine::Color _VolPreVal_scanColor3End; // 0x824
		::System::Boolean _VolPreVal_scanColor3Mode_overrideState; // 0x834
		::System::Byte _padding68[0x3];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolPreVal_scanColor3Mode; // 0x838
		::System::Boolean _VolPreVal_scanMaskIntensity3_overrideState; // 0x83C
		::System::Byte _padding69[0x3];
		::System::Single _VolPreVal_scanMaskIntensity3; // 0x840
		::System::Boolean _VolPreVal_uvOffsetR_overrideState; // 0x844
		::System::Byte _padding70[0x3];
		::UnityEngine::Vector2 _VolPreVal_uvOffsetR; // 0x848
		::System::Boolean _VolPreVal_colorR_overrideState; // 0x850
		::System::Byte _padding71[0x3];
		::UnityEngine::Color _VolPreVal_colorR; // 0x854
		::System::Boolean _VolPreVal_uvOffsetG_overrideState; // 0x864
		::System::Byte _padding72[0x3];
		::UnityEngine::Vector2 _VolPreVal_uvOffsetG; // 0x868
		::System::Boolean _VolPreVal_colorG_overrideState; // 0x870
		::System::Byte _padding73[0x3];
		::UnityEngine::Color _VolPreVal_colorG; // 0x874
		::System::Boolean _VolPreVal_uvOffsetB_overrideState; // 0x884
		::System::Byte _padding74[0x3];
		::UnityEngine::Vector2 _VolPreVal_uvOffsetB; // 0x888
		::System::Boolean _VolPreVal_colorB_overrideState; // 0x890
		::System::Byte _padding75[0x3];
		::UnityEngine::Color _VolPreVal_colorB; // 0x894
		::System::Boolean _VolPreVal_fadeSourceImage_overrideState; // 0x8A4
		::System::Byte _padding76[0x3];
		::System::Single _VolPreVal_fadeSourceImage; // 0x8A8
		::System::Boolean _VolPreVal_sliceWidth_overrideState; // 0x8AC
		::System::Byte _padding77[0x3];
		::System::Single _VolPreVal_sliceWidth; // 0x8B0
		::System::Boolean _VolPreVal_sliceAngle_overrideState; // 0x8B4
		::System::Byte _padding78[0x3];
		::System::Single _VolPreVal_sliceAngle; // 0x8B8
		::System::Boolean _VolPreVal_reverse_overrideState; // 0x8BC
		::System::Boolean _VolPreVal_reverse; // 0x8BD
		::System::Boolean _VolPreVal_sliceOffset_overrideState; // 0x8BE
		::System::Byte _padding79[0x1];
		::System::Single _VolPreVal_sliceOffset; // 0x8C0
		::System::Boolean _VolPreVal_sliceColorA_overrideState; // 0x8C4
		::System::Byte _padding80[0x3];
		::UnityEngine::Color _VolPreVal_sliceColorA; // 0x8C8
		::System::Boolean _VolPreVal_sliceColorAMode_overrideState; // 0x8D8
		::System::Byte _padding81[0x3];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolPreVal_sliceColorAMode; // 0x8DC
		::System::Boolean _VolPreVal_sliceColorB_overrideState; // 0x8E0
		::System::Byte _padding82[0x3];
		::UnityEngine::Color _VolPreVal_sliceColorB; // 0x8E4
		::System::Boolean _VolPreVal_sliceColorBMode_overrideState; // 0x8F4
		::System::Byte _padding83[0x3];
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod _VolPreVal_sliceColorBMode; // 0x8F8
		::System::Boolean _VolPreVal_gridOn_overrideState; // 0x8FC
		::System::Boolean _VolPreVal_gridOn; // 0x8FD
		::System::Boolean _VolPreVal_gridDistance_overrideState; // 0x8FE
		::System::Byte _padding84[0x1];
		::System::Single _VolPreVal_gridDistance; // 0x900
		::System::Boolean _VolPreVal_gridBlendScanLine_overrideState; // 0x904
		::System::Boolean _VolPreVal_gridBlendScanLine; // 0x905
		::System::Boolean _VolPreVal_gridColor_overrideState; // 0x906
		::System::Byte _padding85[0x1];
		::UnityEngine::Color _VolPreVal_gridColor; // 0x908
		::System::Boolean _VolPreVal_gridPower_overrideState; // 0x918
		::System::Byte _padding86[0x3];
		::System::Single _VolPreVal_gridPower; // 0x91C
		::System::Boolean _VolPreVal_groundYPos_overrideState; // 0x920
		::System::Byte _padding87[0x3];
		::System::Single _VolPreVal_groundYPos; // 0x924
		::System::Boolean _VolPreVal_screenSpaceGridScale_overrideState; // 0x928
		::System::Byte _padding88[0x3];
		::System::Single _VolPreVal_screenSpaceGridScale; // 0x92C
		::System::Boolean _VolPreVal_screenSpaceGridWidth_overrideState; // 0x930
		::System::Byte _padding89[0x3];
		::System::Single _VolPreVal_screenSpaceGridWidth; // 0x934
		::System::Boolean _VolPreVal_outlineOn_overrideState; // 0x938
		::System::Boolean _VolPreVal_outlineOn; // 0x939
		::System::Boolean _VolPreVal_outlineBlendScanLine_overrideState; // 0x93A
		::System::Boolean _VolPreVal_outlineBlendScanLine; // 0x93B
		::System::Boolean _VolPreVal_outlineOpacity_overrideState; // 0x93C
		::System::Byte _padding90[0x3];
		::System::Single _VolPreVal_outlineOpacity; // 0x940
		::System::Boolean _VolPreVal_outlineDiffOffset_overrideState; // 0x944
		::System::Byte _padding91[0x3];
		::System::Single _VolPreVal_outlineDiffOffset; // 0x948
		::System::Boolean _VolPreVal_outlineDepthThreshold_overrideState; // 0x94C
		::System::Byte _padding92[0x3];
		::System::Single _VolPreVal_outlineDepthThreshold; // 0x950
		::System::Boolean _VolPreVal_outlineNormalThreshold_overrideState; // 0x954
		::System::Byte _padding93[0x3];
		::System::Single _VolPreVal_outlineNormalThreshold; // 0x958
		::System::Boolean _VolPreVal_outlineNormalThresholdScale_overrideState; // 0x95C
		::System::Byte _padding94[0x3];
		::System::Single _VolPreVal_outlineNormalThresholdScale; // 0x960
		::System::Boolean _VolPreVal_outlineColor_overrideState; // 0x964
		::System::Byte _padding95[0x3];
		::UnityEngine::Color _VolPreVal_outlineColor; // 0x968
		::System::Boolean _VolPreVal_outlineInUberShader_overrideState; // 0x978
		::System::Boolean _VolPreVal_outlineInUberShader; // 0x979
		::System::Boolean _VolPreVal_outlineDistortion_overrideState; // 0x97A
		::System::Boolean _VolPreVal_outlineDistortion; // 0x97B
		::System::Boolean _VolPreVal_outlineDistortionTex_overrideState; // 0x97C
		::System::Byte _padding96[0x3];
		::UnityEngine::Texture* _VolPreVal_outlineDistortionTex; // 0x980
		::System::Boolean _VolPreVal_outlineDistortionTexTiling_overrideState; // 0x988
		::System::Byte _padding97[0x3];
		::UnityEngine::Vector2 _VolPreVal_outlineDistortionTexTiling; // 0x98C
		::System::Boolean _VolPreVal_outlineDistortionTexOffset_overrideState; // 0x994
		::System::Byte _padding98[0x3];
		::UnityEngine::Vector2 _VolPreVal_outlineDistortionTexOffset; // 0x998
		::System::Boolean _VolPreVal_outlineDistortionUVSpeed_overrideState; // 0x9A0
		::System::Byte _padding99[0x3];
		::UnityEngine::Vector2 _VolPreVal_outlineDistortionUVSpeed; // 0x9A4
		::System::Boolean _VolPreVal_outlineDistortionOffset_overrideState; // 0x9AC
		::System::Byte _padding100[0x3];
		::UnityEngine::Vector2 _VolPreVal_outlineDistortionOffset; // 0x9B0
		::System::Boolean _VolPreVal_outlineDistortionIntensity_overrideState; // 0x9B8
		::System::Byte _padding101[0x3];
		::UnityEngine::Vector2 _VolPreVal_outlineDistortionIntensity; // 0x9BC
		::System::Boolean _VolPreVal_textureSheetOn_overrideState; // 0x9C4
		::System::Boolean _VolPreVal_textureSheetOn; // 0x9C5
		::System::Boolean _VolPreVal_textureSheetTex_overrideState; // 0x9C6
		::System::Byte _padding102[0x1];
		::UnityEngine::Texture* _VolPreVal_textureSheetTex; // 0x9C8
		::System::Boolean _VolPreVal_textureSheetXY_overrideState; // 0x9D0
		::System::Byte _padding103[0x3];
		::UnityEngine::Vector2 _VolPreVal_textureSheetXY; // 0x9D4
		::System::Boolean _VolPreVal_textureSheetIndex_overrideState; // 0x9DC
		::System::Byte _padding104[0x3];
		::System::Int32 _VolPreVal_textureSheetIndex; // 0x9E0
		::System::Boolean _VolPreVal_textureSheetColor_overrideState; // 0x9E4
		::System::Byte _padding105[0x3];
		::UnityEngine::Color _VolPreVal_textureSheetColor; // 0x9E8
		::System::Boolean _VolPreVal_lensDistortionIntensity_overrideState; // 0x9F8
		::System::Byte _padding106[0x3];
		::System::Single _VolPreVal_lensDistortionIntensity; // 0x9FC
		::System::Boolean _VolPreVal_lensDistortionXMultiplier_overrideState; // 0xA00
		::System::Byte _padding107[0x3];
		::System::Single _VolPreVal_lensDistortionXMultiplier; // 0xA04
		::System::Boolean _VolPreVal_lensDistortionYMultiplier_overrideState; // 0xA08
		::System::Byte _padding108[0x3];
		::System::Single _VolPreVal_lensDistortionYMultiplier; // 0xA0C
		::System::Boolean _VolPreVal_lensDistortionCenter_overrideState; // 0xA10
		::System::Byte _padding109[0x3];
		::UnityEngine::Vector2 _VolPreVal_lensDistortionCenter; // 0xA14
		::System::Boolean _VolPreVal_lensDistortionScale_overrideState; // 0xA1C
		::System::Byte _padding110[0x3];
		::System::Single _VolPreVal_lensDistortionScale; // 0xA20
		::System::Boolean _VolPreVal_enableDistanceDistortionColorization_overrideState; // 0xA24
		::System::Boolean _VolPreVal_enableDistanceDistortionColorization; // 0xA25
		::System::Boolean _VolPreVal_distanceColorizationEffect_overrideState; // 0xA26
		::System::Byte _padding111[0x1];
		::System::Single _VolPreVal_distanceColorizationEffect; // 0xA28
		::System::Boolean _VolPreVal_distanceDistortionTexture_overrideState; // 0xA2C
		::System::Byte _padding112[0x3];
		::UnityEngine::Texture* _VolPreVal_distanceDistortionTexture; // 0xA30
		::System::Boolean _VolPreVal_distanceColorizeTexture_overrideState; // 0xA38
		::System::Byte _padding113[0x7];
		::UnityEngine::Texture* _VolPreVal_distanceColorizeTexture; // 0xA40
		::System::Boolean _VolPreVal_distanceDistortionStart_overrideState; // 0xA48
		::System::Byte _padding114[0x3];
		::System::Single _VolPreVal_distanceDistortionStart; // 0xA4C
		::System::Boolean _VolPreVal_distanceDistortionEnd_overrideState; // 0xA50
		::System::Byte _padding115[0x3];
		::System::Single _VolPreVal_distanceDistortionEnd; // 0xA54
		::System::Boolean _VolPreVal_distanceDistortionFadeRange_overrideState; // 0xA58
		::System::Byte _padding116[0x3];
		::System::Single _VolPreVal_distanceDistortionFadeRange; // 0xA5C
		::System::Boolean _VolPreVal_distanceDistortionHeightStart_overrideState; // 0xA60
		::System::Byte _padding117[0x3];
		::System::Single _VolPreVal_distanceDistortionHeightStart; // 0xA64
		::System::Boolean _VolPreVal_distanceDistortionHeightEnd_overrideState; // 0xA68
		::System::Byte _padding118[0x3];
		::System::Single _VolPreVal_distanceDistortionHeightEnd; // 0xA6C
		::System::Boolean _VolPreVal_distanceDistortionHeightFadeRange_overrideState; // 0xA70
		::System::Byte _padding119[0x3];
		::System::Single _VolPreVal_distanceDistortionHeightFadeRange; // 0xA74
		::System::Boolean _VolPreVal_distanceDistortionOffsetSpeed_overrideState; // 0xA78
		::System::Byte _padding120[0x3];
		::UnityEngine::Vector3 _VolPreVal_distanceDistortionOffsetSpeed; // 0xA7C
		::System::Boolean _VolPreVal_distanceDistortionTiling_overrideState; // 0xA88
		::System::Byte _padding121[0x3];
		::System::Single _VolPreVal_distanceDistortionTiling; // 0xA8C
		::System::Boolean _VolPreVal_distanceDistortionIntensity_overrideState; // 0xA90
		::System::Byte _padding122[0x3];
		::System::Single _VolPreVal_distanceDistortionIntensity; // 0xA94
		::System::Boolean _VolPreVal_distanceColorizationOffsetSpeed_overrideState; // 0xA98
		::System::Byte _padding123[0x3];
		::UnityEngine::Vector3 _VolPreVal_distanceColorizationOffsetSpeed; // 0xA9C
		::System::Boolean _VolPreVal_distanceColorizationTiling_overrideState; // 0xAA8
		::System::Byte _padding124[0x3];
		::System::Single _VolPreVal_distanceColorizationTiling; // 0xAAC
		::System::Boolean _VolPreVal_distanceDistortionColor_overrideState; // 0xAB0
		::System::Byte _padding125[0x3];
		::UnityEngine::Color _VolPreVal_distanceDistortionColor; // 0xAB4
		::System::Boolean _VolPreVal_distanceDistortionBlendMode_overrideState; // 0xAC4
		::System::Byte _padding126[0x3];
		::UnityEngine::Rendering::Universal::DistanceDistortionBlendMode _VolPreVal_distanceDistortionBlendMode; // 0xAC8
		::System::Boolean _VolPreVal_useStencil_overrideState; // 0xACC
		::System::Boolean _VolPreVal_useStencil; // 0xACD
		::System::Boolean _VolPreVal_applyBeforeUberPost_overrideState; // 0xACE
		::System::Boolean _VolPreVal_applyBeforeUberPost; // 0xACF
		::System::Boolean _VolPreVal_screenSpaceGrid_overrideState; // 0xAD0
		::System::Boolean _VolPreVal_screenSpaceGrid; // 0xAD1
		::System::Boolean _VolPreVal_outlineScreenSpaceMaskTex_overrideState; // 0xAD2
		::System::Byte _padding127[0x5];
		::UnityEngine::Texture* _VolPreVal_outlineScreenSpaceMaskTex; // 0xAD8
		::System::Boolean _VolPreVal_scanCustomCenterPosition_overrideState; // 0xAE0
		::System::Byte _padding128[0x3];
		::UnityEngine::Vector3 _VolPreVal_scanCustomCenterPosition; // 0xAE4
		::System::Boolean _VolPreVal_outlineScreenSpaceMaskTexScaleOffset_overrideState; // 0xAF0
		::System::Byte _padding129[0x3];
		::UnityEngine::Vector4 _VolPreVal_outlineScreenSpaceMaskTexScaleOffset; // 0xAF4
		::System::Boolean _VolPreVal_scanlineBlendMode_overrideState; // 0xB04
		::System::Byte _padding130[0x3];
		::UnityEngine::Rendering::Universal::ScanlineBlendMode _VolPreVal_scanlineBlendMode; // 0xB08
		::System::Boolean _VolPreVal_enable2DSpot_overrideState; // 0xB0C
		::System::Boolean _VolPreVal_enable2DSpot; // 0xB0D
		::System::Boolean _VolPreVal_spotCenter_overrideState; // 0xB0E
		::System::Byte _padding131[0x1];
		::UnityEngine::Vector2 _VolPreVal_spotCenter; // 0xB10
		::System::Boolean _VolPreVal_spotRadius_overrideState; // 0xB18
		::System::Byte _padding132[0x3];
		::System::Single _VolPreVal_spotRadius; // 0xB1C
		::System::Boolean _VolPreVal_blackIntensity_overrideState; // 0xB20
		::System::Byte _padding133[0x3];
		::System::Single _VolPreVal_blackIntensity; // 0xB24
		::System::Boolean _VolPreVal_overlayIntensity_overrideState; // 0xB28
		::System::Byte _padding134[0x3];
		::System::Single _VolPreVal_overlayIntensity; // 0xB2C
		::System::Boolean _VolPreVal_curvePower_overrideState; // 0xB30
		::System::Byte _padding135[0x3];
		::System::Single _VolPreVal_curvePower; // 0xB34
		::System::Boolean _VolPreVal_outlineNormalDiffThreshold_overrideState; // 0xB38
		::System::Byte _padding136[0x3];
		::System::Single _VolPreVal_outlineNormalDiffThreshold; // 0xB3C
		::System::Boolean _VolPreVal_enableBlockDistortion_overrideState; // 0xB40
		::System::Boolean _VolPreVal_enableBlockDistortion; // 0xB41
		::System::Boolean _VolPreVal_blockDistortionMode_overrideState; // 0xB42
		::System::Byte _padding137[0x1];
		::UnityEngine::Rendering::Universal::VREffectsDistortionMode _VolPreVal_blockDistortionMode; // 0xB44
		::System::Boolean _VolPreVal_blockDistortionTexture_overrideState; // 0xB48
		::System::Byte _padding138[0x7];
		::UnityEngine::Texture* _VolPreVal_blockDistortionTexture; // 0xB50
		::System::Boolean _VolPreVal_blockDistortionTextureST_overrideState; // 0xB58
		::System::Byte _padding139[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockDistortionTextureST; // 0xB5C
		::System::Boolean _VolPreVal_blockDistortionGlobalIntensity_overrideState; // 0xB6C
		::System::Byte _padding140[0x3];
		::System::Single _VolPreVal_blockDistortionGlobalIntensity; // 0xB70
		::System::Boolean _VolPreVal_blockDistortionOverridePrevious_overrideState; // 0xB74
		::System::Boolean _VolPreVal_blockDistortionOverridePrevious; // 0xB75
		::System::Boolean _VolPreVal_blockDistortionPreserveAspect_overrideState; // 0xB76
		::System::Boolean _VolPreVal_blockDistortionPreserveAspect; // 0xB77
		::System::Boolean _VolPreVal_distortionSourceSampleMode_overrideState; // 0xB78
		::System::Byte _padding141[0x3];
		::UnityEngine::Rendering::Universal::VREffectsSourceSampleMode _VolPreVal_distortionSourceSampleMode; // 0xB7C
		::System::Boolean _VolPreVal_distortionSourceOffset0_overrideState; // 0xB80
		::System::Byte _padding142[0x3];
		::UnityEngine::Vector2 _VolPreVal_distortionSourceOffset0; // 0xB84
		::System::Boolean _VolPreVal_distortionSourceOffset1_overrideState; // 0xB8C
		::System::Byte _padding143[0x3];
		::UnityEngine::Vector2 _VolPreVal_distortionSourceOffset1; // 0xB90
		::System::Boolean _VolPreVal_distortionSourceOffset2_overrideState; // 0xB98
		::System::Byte _padding144[0x3];
		::UnityEngine::Vector2 _VolPreVal_distortionSourceOffset2; // 0xB9C
		::System::Boolean _VolPreVal_distortionSourceOffset3_overrideState; // 0xBA4
		::System::Byte _padding145[0x3];
		::UnityEngine::Vector2 _VolPreVal_distortionSourceOffset3; // 0xBA8
		::System::Boolean _VolPreVal_blockDistortionCount_overrideState; // 0xBB0
		::System::Byte _padding146[0x3];
		::System::Int32 _VolPreVal_blockDistortionCount; // 0xBB4
		::System::Boolean _VolPreVal_blockRect_overrideState; // 0xBB8
		::System::Byte _padding147[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect; // 0xBBC
		::System::Boolean _VolPreVal_blockDistortionIntensity_overrideState; // 0xBCC
		::System::Byte _padding148[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity; // 0xBD0
		::System::Boolean _VolPreVal_blockRect1_overrideState; // 0xBD8
		::System::Byte _padding149[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect1; // 0xBDC
		::System::Boolean _VolPreVal_blockDistortionIntensity1_overrideState; // 0xBEC
		::System::Byte _padding150[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity1; // 0xBF0
		::System::Boolean _VolPreVal_blockRect2_overrideState; // 0xBF8
		::System::Byte _padding151[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect2; // 0xBFC
		::System::Boolean _VolPreVal_blockDistortionIntensity2_overrideState; // 0xC0C
		::System::Byte _padding152[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity2; // 0xC10
		::System::Boolean _VolPreVal_blockRect3_overrideState; // 0xC18
		::System::Byte _padding153[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect3; // 0xC1C
		::System::Boolean _VolPreVal_blockDistortionIntensity3_overrideState; // 0xC2C
		::System::Byte _padding154[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity3; // 0xC30
		::System::Boolean _VolPreVal_blockRect4_overrideState; // 0xC38
		::System::Byte _padding155[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect4; // 0xC3C
		::System::Boolean _VolPreVal_blockDistortionIntensity4_overrideState; // 0xC4C
		::System::Byte _padding156[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity4; // 0xC50
		::System::Boolean _VolPreVal_blockRect5_overrideState; // 0xC58
		::System::Byte _padding157[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect5; // 0xC5C
		::System::Boolean _VolPreVal_blockDistortionIntensity5_overrideState; // 0xC6C
		::System::Byte _padding158[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity5; // 0xC70
		::System::Boolean _VolPreVal_blockRect6_overrideState; // 0xC78
		::System::Byte _padding159[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect6; // 0xC7C
		::System::Boolean _VolPreVal_blockDistortionIntensity6_overrideState; // 0xC8C
		::System::Byte _padding160[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity6; // 0xC90
		::System::Boolean _VolPreVal_blockRect7_overrideState; // 0xC98
		::System::Byte _padding161[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect7; // 0xC9C
		::System::Boolean _VolPreVal_blockDistortionIntensity7_overrideState; // 0xCAC
		::System::Byte _padding162[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity7; // 0xCB0
		::System::Boolean _VolPreVal_blockRect8_overrideState; // 0xCB8
		::System::Byte _padding163[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect8; // 0xCBC
		::System::Boolean _VolPreVal_blockDistortionIntensity8_overrideState; // 0xCCC
		::System::Byte _padding164[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity8; // 0xCD0
		::System::Boolean _VolPreVal_blockRect9_overrideState; // 0xCD8
		::System::Byte _padding165[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect9; // 0xCDC
		::System::Boolean _VolPreVal_blockDistortionIntensity9_overrideState; // 0xCEC
		::System::Byte _padding166[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity9; // 0xCF0
		::System::Boolean _VolPreVal_blockRect10_overrideState; // 0xCF8
		::System::Byte _padding167[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect10; // 0xCFC
		::System::Boolean _VolPreVal_blockDistortionIntensity10_overrideState; // 0xD0C
		::System::Byte _padding168[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity10; // 0xD10
		::System::Boolean _VolPreVal_blockRect11_overrideState; // 0xD18
		::System::Byte _padding169[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect11; // 0xD1C
		::System::Boolean _VolPreVal_blockDistortionIntensity11_overrideState; // 0xD2C
		::System::Byte _padding170[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity11; // 0xD30
		::System::Boolean _VolPreVal_blockRect12_overrideState; // 0xD38
		::System::Byte _padding171[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect12; // 0xD3C
		::System::Boolean _VolPreVal_blockDistortionIntensity12_overrideState; // 0xD4C
		::System::Byte _padding172[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity12; // 0xD50
		::System::Boolean _VolPreVal_blockRect13_overrideState; // 0xD58
		::System::Byte _padding173[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect13; // 0xD5C
		::System::Boolean _VolPreVal_blockDistortionIntensity13_overrideState; // 0xD6C
		::System::Byte _padding174[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity13; // 0xD70
		::System::Boolean _VolPreVal_blockRect14_overrideState; // 0xD78
		::System::Byte _padding175[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect14; // 0xD7C
		::System::Boolean _VolPreVal_blockDistortionIntensity14_overrideState; // 0xD8C
		::System::Byte _padding176[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity14; // 0xD90
		::System::Boolean _VolPreVal_blockRect15_overrideState; // 0xD98
		::System::Byte _padding177[0x3];
		::UnityEngine::Vector4 _VolPreVal_blockRect15; // 0xD9C
		::System::Boolean _VolPreVal_blockDistortionIntensity15_overrideState; // 0xDAC
		::System::Byte _padding178[0x3];
		::UnityEngine::Vector2 _VolPreVal_blockDistortionIntensity15; // 0xDB0
		::System::Single _TimelineCurveFirstVal_hue; // 0xDB8
		::System::Single _TimelineCurveLastVal_hue; // 0xDBC
		::System::Single _TimelineCurveFirstVal_saturation; // 0xDC0
		::System::Single _TimelineCurveLastVal_saturation; // 0xDC4
		::System::Single _TimelineCurveFirstVal_brightness; // 0xDC8
		::System::Single _TimelineCurveLastVal_brightness; // 0xDCC
		::System::Single _TimelineCurveFirstVal_contrast; // 0xDD0
		::System::Single _TimelineCurveLastVal_contrast; // 0xDD4
		::System::Single _TimelineCurveFirstVal_contrastMiddlePoint; // 0xDD8
		::System::Single _TimelineCurveLastVal_contrastMiddlePoint; // 0xDDC
		::System::Single _TimelineCurveFirstVal_colorTintStart; // 0xDE0
		::System::Single _TimelineCurveLastVal_colorTintStart; // 0xDE4
		::UnityEngine::Color _TimelineCurveFirstVal_colorTintNear; // 0xDE8
		::UnityEngine::Color _TimelineCurveLastVal_colorTintNear; // 0xDF8
		::System::Single _TimelineCurveFirstVal_colorTintEnd; // 0xE08
		::System::Single _TimelineCurveLastVal_colorTintEnd; // 0xE0C
		::UnityEngine::Color _TimelineCurveFirstVal_colorTintFar; // 0xE10
		::UnityEngine::Color _TimelineCurveLastVal_colorTintFar; // 0xE20
		::System::Single _TimelineCurveFirstVal_scanlineContrast; // 0xE30
		::System::Single _TimelineCurveLastVal_scanlineContrast; // 0xE34
		::System::Single _TimelineCurveFirstVal_scanlineDistortion; // 0xE38
		::System::Single _TimelineCurveLastVal_scanlineDistortion; // 0xE3C
		::System::Boolean _TimelineCurveFirstVal_useCustomScanDirection; // 0xE40
		::System::Boolean _TimelineCurveLastVal_useCustomScanDirection; // 0xE41
		::System::Byte _padding179[0x2];
		::System::Single _TimelineCurveFirstVal_customScanDirection; // 0xE44
		::System::Single _TimelineCurveLastVal_customScanDirection; // 0xE48
		::UnityEngine::Vector2 _TimelineCurveFirstVal_scanMaskTexTiling; // 0xE4C
		::UnityEngine::Vector2 _TimelineCurveLastVal_scanMaskTexTiling; // 0xE54
		::UnityEngine::Vector2 _TimelineCurveFirstVal_scanMaskTexOffset; // 0xE5C
		::UnityEngine::Vector2 _TimelineCurveLastVal_scanMaskTexOffset; // 0xE64
		::UnityEngine::Vector2 _TimelineCurveFirstVal_scanMaskTexUVSpeed; // 0xE6C
		::UnityEngine::Vector2 _TimelineCurveLastVal_scanMaskTexUVSpeed; // 0xE74
		::System::Single _TimelineCurveFirstVal_scanMaskBaseY; // 0xE7C
		::System::Single _TimelineCurveLastVal_scanMaskBaseY; // 0xE80
		::System::Single _TimelineCurveFirstVal_scanMaskYRange; // 0xE84
		::System::Single _TimelineCurveLastVal_scanMaskYRange; // 0xE88
		::System::Boolean _TimelineCurveFirstVal_keepInFrontForUberPost; // 0xE8C
		::System::Boolean _TimelineCurveLastVal_keepInFrontForUberPost; // 0xE8D
		::System::Byte _padding180[0x2];
		::System::Single _TimelineCurveFirstVal_scanStart0; // 0xE90
		::System::Single _TimelineCurveLastVal_scanStart0; // 0xE94
		::System::Single _TimelineCurveFirstVal_scanEnd0; // 0xE98
		::System::Single _TimelineCurveLastVal_scanEnd0; // 0xE9C
		::System::Single _TimelineCurveFirstVal_scanStart0Soft; // 0xEA0
		::System::Single _TimelineCurveLastVal_scanStart0Soft; // 0xEA4
		::System::Single _TimelineCurveFirstVal_scanEnd0Soft; // 0xEA8
		::System::Single _TimelineCurveLastVal_scanEnd0Soft; // 0xEAC
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor0; // 0xEB0
		::UnityEngine::Color _TimelineCurveLastVal_scanColor0; // 0xEC0
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor0End; // 0xED0
		::UnityEngine::Color _TimelineCurveLastVal_scanColor0End; // 0xEE0
		::System::Single _TimelineCurveFirstVal_scanMaskIntensity0; // 0xEF0
		::System::Single _TimelineCurveLastVal_scanMaskIntensity0; // 0xEF4
		::System::Single _TimelineCurveFirstVal_scanStart1; // 0xEF8
		::System::Single _TimelineCurveLastVal_scanStart1; // 0xEFC
		::System::Single _TimelineCurveFirstVal_scanEnd1; // 0xF00
		::System::Single _TimelineCurveLastVal_scanEnd1; // 0xF04
		::System::Single _TimelineCurveFirstVal_scanStart1Soft; // 0xF08
		::System::Single _TimelineCurveLastVal_scanStart1Soft; // 0xF0C
		::System::Single _TimelineCurveFirstVal_scanEnd1Soft; // 0xF10
		::System::Single _TimelineCurveLastVal_scanEnd1Soft; // 0xF14
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor1; // 0xF18
		::UnityEngine::Color _TimelineCurveLastVal_scanColor1; // 0xF28
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor1End; // 0xF38
		::UnityEngine::Color _TimelineCurveLastVal_scanColor1End; // 0xF48
		::System::Single _TimelineCurveFirstVal_scanMaskIntensity1; // 0xF58
		::System::Single _TimelineCurveLastVal_scanMaskIntensity1; // 0xF5C
		::System::Single _TimelineCurveFirstVal_scanStart2; // 0xF60
		::System::Single _TimelineCurveLastVal_scanStart2; // 0xF64
		::System::Single _TimelineCurveFirstVal_scanEnd2; // 0xF68
		::System::Single _TimelineCurveLastVal_scanEnd2; // 0xF6C
		::System::Single _TimelineCurveFirstVal_scanStart2Soft; // 0xF70
		::System::Single _TimelineCurveLastVal_scanStart2Soft; // 0xF74
		::System::Single _TimelineCurveFirstVal_scanEnd2Soft; // 0xF78
		::System::Single _TimelineCurveLastVal_scanEnd2Soft; // 0xF7C
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor2; // 0xF80
		::UnityEngine::Color _TimelineCurveLastVal_scanColor2; // 0xF90
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor2End; // 0xFA0
		::UnityEngine::Color _TimelineCurveLastVal_scanColor2End; // 0xFB0
		::System::Single _TimelineCurveFirstVal_scanMaskIntensity2; // 0xFC0
		::System::Single _TimelineCurveLastVal_scanMaskIntensity2; // 0xFC4
		::System::Single _TimelineCurveFirstVal_scanStart3; // 0xFC8
		::System::Single _TimelineCurveLastVal_scanStart3; // 0xFCC
		::System::Single _TimelineCurveFirstVal_scanEnd3; // 0xFD0
		::System::Single _TimelineCurveLastVal_scanEnd3; // 0xFD4
		::System::Single _TimelineCurveFirstVal_scanStart3Soft; // 0xFD8
		::System::Single _TimelineCurveLastVal_scanStart3Soft; // 0xFDC
		::System::Single _TimelineCurveFirstVal_scanEnd3Soft; // 0xFE0
		::System::Single _TimelineCurveLastVal_scanEnd3Soft; // 0xFE4
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor3; // 0xFE8
		::UnityEngine::Color _TimelineCurveLastVal_scanColor3; // 0xFF8
		::UnityEngine::Color _TimelineCurveFirstVal_scanColor3End; // 0x1008
		::UnityEngine::Color _TimelineCurveLastVal_scanColor3End; // 0x1018
		::System::Single _TimelineCurveFirstVal_scanMaskIntensity3; // 0x1028
		::System::Single _TimelineCurveLastVal_scanMaskIntensity3; // 0x102C
		::UnityEngine::Vector2 _TimelineCurveFirstVal_uvOffsetR; // 0x1030
		::UnityEngine::Vector2 _TimelineCurveLastVal_uvOffsetR; // 0x1038
		::UnityEngine::Color _TimelineCurveFirstVal_colorR; // 0x1040
		::UnityEngine::Color _TimelineCurveLastVal_colorR; // 0x1050
		::UnityEngine::Vector2 _TimelineCurveFirstVal_uvOffsetG; // 0x1060
		::UnityEngine::Vector2 _TimelineCurveLastVal_uvOffsetG; // 0x1068
		::UnityEngine::Color _TimelineCurveFirstVal_colorG; // 0x1070
		::UnityEngine::Color _TimelineCurveLastVal_colorG; // 0x1080
		::UnityEngine::Vector2 _TimelineCurveFirstVal_uvOffsetB; // 0x1090
		::UnityEngine::Vector2 _TimelineCurveLastVal_uvOffsetB; // 0x1098
		::UnityEngine::Color _TimelineCurveFirstVal_colorB; // 0x10A0
		::UnityEngine::Color _TimelineCurveLastVal_colorB; // 0x10B0
		::System::Single _TimelineCurveFirstVal_fadeSourceImage; // 0x10C0
		::System::Single _TimelineCurveLastVal_fadeSourceImage; // 0x10C4
		::System::Single _TimelineCurveFirstVal_sliceWidth; // 0x10C8
		::System::Single _TimelineCurveLastVal_sliceWidth; // 0x10CC
		::System::Single _TimelineCurveFirstVal_sliceAngle; // 0x10D0
		::System::Single _TimelineCurveLastVal_sliceAngle; // 0x10D4
		::System::Boolean _TimelineCurveFirstVal_reverse; // 0x10D8
		::System::Boolean _TimelineCurveLastVal_reverse; // 0x10D9
		::System::Byte _padding181[0x2];
		::System::Single _TimelineCurveFirstVal_sliceOffset; // 0x10DC
		::System::Single _TimelineCurveLastVal_sliceOffset; // 0x10E0
		::UnityEngine::Color _TimelineCurveFirstVal_sliceColorA; // 0x10E4
		::UnityEngine::Color _TimelineCurveLastVal_sliceColorA; // 0x10F4
		::UnityEngine::Color _TimelineCurveFirstVal_sliceColorB; // 0x1104
		::UnityEngine::Color _TimelineCurveLastVal_sliceColorB; // 0x1114
		::System::Boolean _TimelineCurveFirstVal_gridOn; // 0x1124
		::System::Boolean _TimelineCurveLastVal_gridOn; // 0x1125
		::System::Byte _padding182[0x2];
		::UnityEngine::Color _TimelineCurveFirstVal_gridColor; // 0x1128
		::UnityEngine::Color _TimelineCurveLastVal_gridColor; // 0x1138
		::System::Single _TimelineCurveFirstVal_groundYPos; // 0x1148
		::System::Single _TimelineCurveLastVal_groundYPos; // 0x114C
		::System::Single _TimelineCurveFirstVal_screenSpaceGridScale; // 0x1150
		::System::Single _TimelineCurveLastVal_screenSpaceGridScale; // 0x1154
		::System::Single _TimelineCurveFirstVal_screenSpaceGridWidth; // 0x1158
		::System::Single _TimelineCurveLastVal_screenSpaceGridWidth; // 0x115C
		::System::Boolean _TimelineCurveFirstVal_outlineOn; // 0x1160
		::System::Boolean _TimelineCurveLastVal_outlineOn; // 0x1161
		::System::Byte _padding183[0x2];
		::System::Single _TimelineCurveFirstVal_outlineOpacity; // 0x1164
		::System::Single _TimelineCurveLastVal_outlineOpacity; // 0x1168
		::UnityEngine::Color _TimelineCurveFirstVal_outlineColor; // 0x116C
		::UnityEngine::Color _TimelineCurveLastVal_outlineColor; // 0x117C
		::System::Boolean _TimelineCurveFirstVal_outlineInUberShader; // 0x118C
		::System::Boolean _TimelineCurveLastVal_outlineInUberShader; // 0x118D
		::System::Boolean _TimelineCurveFirstVal_outlineDistortion; // 0x118E
		::System::Boolean _TimelineCurveLastVal_outlineDistortion; // 0x118F
		::UnityEngine::Vector2 _TimelineCurveFirstVal_outlineDistortionTexTiling; // 0x1190
		::UnityEngine::Vector2 _TimelineCurveLastVal_outlineDistortionTexTiling; // 0x1198
		::UnityEngine::Vector2 _TimelineCurveFirstVal_outlineDistortionTexOffset; // 0x11A0
		::UnityEngine::Vector2 _TimelineCurveLastVal_outlineDistortionTexOffset; // 0x11A8
		::UnityEngine::Vector2 _TimelineCurveFirstVal_outlineDistortionUVSpeed; // 0x11B0
		::UnityEngine::Vector2 _TimelineCurveLastVal_outlineDistortionUVSpeed; // 0x11B8
		::UnityEngine::Vector2 _TimelineCurveFirstVal_outlineDistortionOffset; // 0x11C0
		::UnityEngine::Vector2 _TimelineCurveLastVal_outlineDistortionOffset; // 0x11C8
		::UnityEngine::Vector2 _TimelineCurveFirstVal_outlineDistortionIntensity; // 0x11D0
		::UnityEngine::Vector2 _TimelineCurveLastVal_outlineDistortionIntensity; // 0x11D8
		::System::Int32 _TimelineCurveFirstVal_textureSheetIndex; // 0x11E0
		::System::Int32 _TimelineCurveLastVal_textureSheetIndex; // 0x11E4
		::UnityEngine::Color _TimelineCurveFirstVal_textureSheetColor; // 0x11E8
		::UnityEngine::Color _TimelineCurveLastVal_textureSheetColor; // 0x11F8
		::System::Single _TimelineCurveFirstVal_lensDistortionIntensity; // 0x1208
		::System::Single _TimelineCurveLastVal_lensDistortionIntensity; // 0x120C
		::System::Single _TimelineCurveFirstVal_lensDistortionXMultiplier; // 0x1210
		::System::Single _TimelineCurveLastVal_lensDistortionXMultiplier; // 0x1214
		::System::Single _TimelineCurveFirstVal_lensDistortionYMultiplier; // 0x1218
		::System::Single _TimelineCurveLastVal_lensDistortionYMultiplier; // 0x121C
		::UnityEngine::Vector2 _TimelineCurveFirstVal_lensDistortionCenter; // 0x1220
		::UnityEngine::Vector2 _TimelineCurveLastVal_lensDistortionCenter; // 0x1228
		::System::Single _TimelineCurveFirstVal_lensDistortionScale; // 0x1230
		::System::Single _TimelineCurveLastVal_lensDistortionScale; // 0x1234
		::System::Boolean _TimelineCurveFirstVal_enableDistanceDistortionColorization; // 0x1238
		::System::Boolean _TimelineCurveLastVal_enableDistanceDistortionColorization; // 0x1239
		::System::Byte _padding184[0x2];
		::System::Single _TimelineCurveFirstVal_distanceColorizationEffect; // 0x123C
		::System::Single _TimelineCurveLastVal_distanceColorizationEffect; // 0x1240
		::System::Single _TimelineCurveFirstVal_distanceDistortionStart; // 0x1244
		::System::Single _TimelineCurveLastVal_distanceDistortionStart; // 0x1248
		::System::Single _TimelineCurveFirstVal_distanceDistortionEnd; // 0x124C
		::System::Single _TimelineCurveLastVal_distanceDistortionEnd; // 0x1250
		::System::Single _TimelineCurveFirstVal_distanceDistortionFadeRange; // 0x1254
		::System::Single _TimelineCurveLastVal_distanceDistortionFadeRange; // 0x1258
		::System::Single _TimelineCurveFirstVal_distanceDistortionHeightStart; // 0x125C
		::System::Single _TimelineCurveLastVal_distanceDistortionHeightStart; // 0x1260
		::System::Single _TimelineCurveFirstVal_distanceDistortionHeightEnd; // 0x1264
		::System::Single _TimelineCurveLastVal_distanceDistortionHeightEnd; // 0x1268
		::System::Single _TimelineCurveFirstVal_distanceDistortionHeightFadeRange; // 0x126C
		::System::Single _TimelineCurveLastVal_distanceDistortionHeightFadeRange; // 0x1270
		::UnityEngine::Vector3 _TimelineCurveFirstVal_distanceDistortionOffsetSpeed; // 0x1274
		::UnityEngine::Vector3 _TimelineCurveLastVal_distanceDistortionOffsetSpeed; // 0x1280
		::System::Single _TimelineCurveFirstVal_distanceDistortionTiling; // 0x128C
		::System::Single _TimelineCurveLastVal_distanceDistortionTiling; // 0x1290
		::System::Single _TimelineCurveFirstVal_distanceDistortionIntensity; // 0x1294
		::System::Single _TimelineCurveLastVal_distanceDistortionIntensity; // 0x1298
		::UnityEngine::Vector3 _TimelineCurveFirstVal_distanceColorizationOffsetSpeed; // 0x129C
		::UnityEngine::Vector3 _TimelineCurveLastVal_distanceColorizationOffsetSpeed; // 0x12A8
		::System::Single _TimelineCurveFirstVal_distanceColorizationTiling; // 0x12B4
		::System::Single _TimelineCurveLastVal_distanceColorizationTiling; // 0x12B8
		::UnityEngine::Color _TimelineCurveFirstVal_distanceDistortionColor; // 0x12BC
		::UnityEngine::Color _TimelineCurveLastVal_distanceDistortionColor; // 0x12CC
		::System::Boolean _TimelineCurveFirstVal_useStencil; // 0x12DC
		::System::Boolean _TimelineCurveLastVal_useStencil; // 0x12DD
		::System::Boolean _TimelineCurveFirstVal_applyBeforeUberPost; // 0x12DE
		::System::Boolean _TimelineCurveLastVal_applyBeforeUberPost; // 0x12DF
		::System::Boolean _TimelineCurveFirstVal_screenSpaceGrid; // 0x12E0
		::System::Boolean _TimelineCurveLastVal_screenSpaceGrid; // 0x12E1
		::System::Byte _padding185[0x2];
		::UnityEngine::Vector3 _TimelineCurveFirstVal_scanCustomCenterPosition; // 0x12E4
		::UnityEngine::Vector3 _TimelineCurveLastVal_scanCustomCenterPosition; // 0x12F0
		::UnityEngine::Vector4 _TimelineCurveFirstVal_outlineScreenSpaceMaskTexScaleOffset; // 0x12FC
		::UnityEngine::Vector4 _TimelineCurveLastVal_outlineScreenSpaceMaskTexScaleOffset; // 0x130C
		::System::Boolean _TimelineCurveFirstVal_enable2DSpot; // 0x131C
		::System::Boolean _TimelineCurveLastVal_enable2DSpot; // 0x131D
		::System::Byte _padding186[0x2];
		::UnityEngine::Vector2 _TimelineCurveFirstVal_spotCenter; // 0x1320
		::UnityEngine::Vector2 _TimelineCurveLastVal_spotCenter; // 0x1328
		::System::Single _TimelineCurveFirstVal_spotRadius; // 0x1330
		::System::Single _TimelineCurveLastVal_spotRadius; // 0x1334
		::System::Single _TimelineCurveFirstVal_blackIntensity; // 0x1338
		::System::Single _TimelineCurveLastVal_blackIntensity; // 0x133C
		::System::Single _TimelineCurveFirstVal_overlayIntensity; // 0x1340
		::System::Single _TimelineCurveLastVal_overlayIntensity; // 0x1344
		::System::Single _TimelineCurveFirstVal_curvePower; // 0x1348
		::System::Single _TimelineCurveLastVal_curvePower; // 0x134C
		::System::Single _TimelineCurveFirstVal_outlineNormalDiffThreshold; // 0x1350
		::System::Single _TimelineCurveLastVal_outlineNormalDiffThreshold; // 0x1354
		::System::Boolean _TimelineCurveFirstVal_enableBlockDistortion; // 0x1358
		::System::Boolean _TimelineCurveLastVal_enableBlockDistortion; // 0x1359
		::System::Byte _padding187[0x2];
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockDistortionTextureST; // 0x135C
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockDistortionTextureST; // 0x136C
		::System::Single _TimelineCurveFirstVal_blockDistortionGlobalIntensity; // 0x137C
		::System::Single _TimelineCurveLastVal_blockDistortionGlobalIntensity; // 0x1380
		::System::Boolean _TimelineCurveFirstVal_blockDistortionOverridePrevious; // 0x1384
		::System::Boolean _TimelineCurveLastVal_blockDistortionOverridePrevious; // 0x1385
		::System::Boolean _TimelineCurveFirstVal_blockDistortionPreserveAspect; // 0x1386
		::System::Boolean _TimelineCurveLastVal_blockDistortionPreserveAspect; // 0x1387
		::UnityEngine::Vector2 _TimelineCurveFirstVal_distortionSourceOffset0; // 0x1388
		::UnityEngine::Vector2 _TimelineCurveLastVal_distortionSourceOffset0; // 0x1390
		::UnityEngine::Vector2 _TimelineCurveFirstVal_distortionSourceOffset1; // 0x1398
		::UnityEngine::Vector2 _TimelineCurveLastVal_distortionSourceOffset1; // 0x13A0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_distortionSourceOffset2; // 0x13A8
		::UnityEngine::Vector2 _TimelineCurveLastVal_distortionSourceOffset2; // 0x13B0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_distortionSourceOffset3; // 0x13B8
		::UnityEngine::Vector2 _TimelineCurveLastVal_distortionSourceOffset3; // 0x13C0
		::System::Int32 _TimelineCurveFirstVal_blockDistortionCount; // 0x13C8
		::System::Int32 _TimelineCurveLastVal_blockDistortionCount; // 0x13CC
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect; // 0x13D0
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect; // 0x13E0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity; // 0x13F0
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity; // 0x13F8
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect1; // 0x1400
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect1; // 0x1410
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity1; // 0x1420
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity1; // 0x1428
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect2; // 0x1430
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect2; // 0x1440
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity2; // 0x1450
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity2; // 0x1458
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect3; // 0x1460
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect3; // 0x1470
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity3; // 0x1480
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity3; // 0x1488
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect4; // 0x1490
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect4; // 0x14A0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity4; // 0x14B0
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity4; // 0x14B8
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect5; // 0x14C0
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect5; // 0x14D0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity5; // 0x14E0
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity5; // 0x14E8
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect6; // 0x14F0
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect6; // 0x1500
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity6; // 0x1510
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity6; // 0x1518
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect7; // 0x1520
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect7; // 0x1530
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity7; // 0x1540
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity7; // 0x1548
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect8; // 0x1550
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect8; // 0x1560
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity8; // 0x1570
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity8; // 0x1578
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect9; // 0x1580
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect9; // 0x1590
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity9; // 0x15A0
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity9; // 0x15A8
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect10; // 0x15B0
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect10; // 0x15C0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity10; // 0x15D0
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity10; // 0x15D8
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect11; // 0x15E0
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect11; // 0x15F0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity11; // 0x1600
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity11; // 0x1608
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect12; // 0x1610
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect12; // 0x1620
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity12; // 0x1630
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity12; // 0x1638
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect13; // 0x1640
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect13; // 0x1650
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity13; // 0x1660
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity13; // 0x1668
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect14; // 0x1670
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect14; // 0x1680
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity14; // 0x1690
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity14; // 0x1698
		::UnityEngine::Vector4 _TimelineCurveFirstVal_blockRect15; // 0x16A0
		::UnityEngine::Vector4 _TimelineCurveLastVal_blockRect15; // 0x16B0
		::UnityEngine::Vector2 _TimelineCurveFirstVal_blockDistortionIntensity15; // 0x16C0
		::UnityEngine::Vector2 _TimelineCurveLastVal_blockDistortionIntensity15; // 0x16C8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_enable_FieldHandleType; // 0x16D0
		::System::Boolean ESPP_enable; // 0x16D4
		::System::Byte _padding188[0x3];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_hue_FieldHandleType; // 0x16D8
		::System::Boolean ESPP_hue_UseIt; // 0x16DC
		::System::Byte _padding189[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_hue; // 0x16E0
		::System::Boolean ESPP_hue_EnableFade; // 0x16E8
		::System::Boolean ESPP_hue_EnableOverrideDefaultValue; // 0x16E9
		::System::Byte _padding190[0x2];
		::System::Single ESPP_hue_OverrideDefaultValue; // 0x16EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_saturation_FieldHandleType; // 0x16F0
		::System::Boolean ESPP_saturation_UseIt; // 0x16F4
		::System::Byte _padding191[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_saturation; // 0x16F8
		::System::Boolean ESPP_saturation_EnableFade; // 0x1700
		::System::Boolean ESPP_saturation_EnableOverrideDefaultValue; // 0x1701
		::System::Byte _padding192[0x2];
		::System::Single ESPP_saturation_OverrideDefaultValue; // 0x1704
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_brightness_FieldHandleType; // 0x1708
		::System::Boolean ESPP_brightness_UseIt; // 0x170C
		::System::Byte _padding193[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_brightness; // 0x1710
		::System::Boolean ESPP_brightness_EnableFade; // 0x1718
		::System::Boolean ESPP_brightness_EnableOverrideDefaultValue; // 0x1719
		::System::Byte _padding194[0x2];
		::System::Single ESPP_brightness_OverrideDefaultValue; // 0x171C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_contrast_FieldHandleType; // 0x1720
		::System::Boolean ESPP_contrast_UseIt; // 0x1724
		::System::Byte _padding195[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_contrast; // 0x1728
		::System::Boolean ESPP_contrast_EnableFade; // 0x1730
		::System::Boolean ESPP_contrast_EnableOverrideDefaultValue; // 0x1731
		::System::Byte _padding196[0x2];
		::System::Single ESPP_contrast_OverrideDefaultValue; // 0x1734
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_contrastMiddlePoint_FieldHandleType; // 0x1738
		::System::Boolean ESPP_contrastMiddlePoint_UseIt; // 0x173C
		::System::Byte _padding197[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_contrastMiddlePoint; // 0x1740
		::System::Boolean ESPP_contrastMiddlePoint_EnableFade; // 0x1748
		::System::Boolean ESPP_contrastMiddlePoint_EnableOverrideDefaultValue; // 0x1749
		::System::Byte _padding198[0x2];
		::System::Single ESPP_contrastMiddlePoint_OverrideDefaultValue; // 0x174C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorTintStart_FieldHandleType; // 0x1750
		::System::Boolean ESPP_colorTintStart_UseIt; // 0x1754
		::System::Byte _padding199[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_colorTintStart; // 0x1758
		::System::Boolean ESPP_colorTintStart_EnableFade; // 0x1760
		::System::Boolean ESPP_colorTintStart_EnableOverrideDefaultValue; // 0x1761
		::System::Byte _padding200[0x2];
		::System::Single ESPP_colorTintStart_OverrideDefaultValue; // 0x1764
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorTintNear_FieldHandleType; // 0x1768
		::System::Boolean ESPP_colorTintNear_UseIt; // 0x176C
		::System::Byte _padding201[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_colorTintNear; // 0x1770
		::System::Boolean ESPP_colorTintNear_EnableFade; // 0x1778
		::System::Boolean ESPP_colorTintNear_EnableOverrideDefaultValue; // 0x1779
		::System::Byte _padding202[0x2];
		::UnityEngine::Color ESPP_colorTintNear_OverrideDefaultValue; // 0x177C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorTintEnd_FieldHandleType; // 0x178C
		::System::Boolean ESPP_colorTintEnd_UseIt; // 0x1790
		::System::Byte _padding203[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_colorTintEnd; // 0x1798
		::System::Boolean ESPP_colorTintEnd_EnableFade; // 0x17A0
		::System::Boolean ESPP_colorTintEnd_EnableOverrideDefaultValue; // 0x17A1
		::System::Byte _padding204[0x2];
		::System::Single ESPP_colorTintEnd_OverrideDefaultValue; // 0x17A4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorTintFar_FieldHandleType; // 0x17A8
		::System::Boolean ESPP_colorTintFar_UseIt; // 0x17AC
		::System::Byte _padding205[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_colorTintFar; // 0x17B0
		::System::Boolean ESPP_colorTintFar_EnableFade; // 0x17B8
		::System::Boolean ESPP_colorTintFar_EnableOverrideDefaultValue; // 0x17B9
		::System::Byte _padding206[0x2];
		::UnityEngine::Color ESPP_colorTintFar_OverrideDefaultValue; // 0x17BC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanlineWidth_FieldHandleType; // 0x17CC
		::System::Single ESPP_scanlineWidth; // 0x17D0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanlineContrast_FieldHandleType; // 0x17D4
		::System::Boolean ESPP_scanlineContrast_UseIt; // 0x17D8
		::System::Byte _padding207[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanlineContrast; // 0x17E0
		::System::Boolean ESPP_scanlineContrast_EnableFade; // 0x17E8
		::System::Boolean ESPP_scanlineContrast_EnableOverrideDefaultValue; // 0x17E9
		::System::Byte _padding208[0x2];
		::System::Single ESPP_scanlineContrast_OverrideDefaultValue; // 0x17EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanlineDistortion_FieldHandleType; // 0x17F0
		::System::Boolean ESPP_scanlineDistortion_UseIt; // 0x17F4
		::System::Byte _padding209[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanlineDistortion; // 0x17F8
		::System::Boolean ESPP_scanlineDistortion_EnableFade; // 0x1800
		::System::Boolean ESPP_scanlineDistortion_EnableOverrideDefaultValue; // 0x1801
		::System::Byte _padding210[0x2];
		::System::Single ESPP_scanlineDistortion_OverrideDefaultValue; // 0x1804
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanType_FieldHandleType; // 0x1808
		::UnityEngine::Rendering::Universal::ScanType ESPP_scanType; // 0x180C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_useCustomScanDirection_FieldHandleType; // 0x1810
		::System::Boolean ESPP_useCustomScanDirection_UseIt; // 0x1814
		::System::Byte _padding211[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_useCustomScanDirection; // 0x1818
		::System::Boolean ESPP_useCustomScanDirection_EnableFade; // 0x1820
		::System::Boolean ESPP_useCustomScanDirection_EnableOverrideDefaultValue; // 0x1821
		::System::Boolean ESPP_useCustomScanDirection_OverrideDefaultValue; // 0x1822
		::System::Byte _padding212[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_customScanDirection_FieldHandleType; // 0x1824
		::System::Boolean ESPP_customScanDirection_UseIt; // 0x1828
		::System::Byte _padding213[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_customScanDirection; // 0x1830
		::System::Boolean ESPP_customScanDirection_EnableFade; // 0x1838
		::System::Boolean ESPP_customScanDirection_EnableOverrideDefaultValue; // 0x1839
		::System::Byte _padding214[0x2];
		::System::Single ESPP_customScanDirection_OverrideDefaultValue; // 0x183C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskType_FieldHandleType; // 0x1840
		::UnityEngine::Rendering::Universal::ScanMaskType ESPP_scanMaskType; // 0x1844
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskTex_FieldHandleType; // 0x1848
		::System::Byte _padding215[0x4];
		::UnityEngine::Texture* ESPP_scanMaskTex; // 0x1850
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskTexChannel_FieldHandleType; // 0x1858
		::UnityEngine::Rendering::Universal::ChannelMapping ESPP_scanMaskTexChannel; // 0x185C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskTexTiling_FieldHandleType; // 0x1860
		::System::Boolean ESPP_scanMaskTexTiling_UseIt; // 0x1864
		::System::Byte _padding216[0x3];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_scanMaskTexTiling; // 0x1868
		::System::Boolean ESPP_scanMaskTexTiling_EnableFade; // 0x1870
		::System::Boolean ESPP_scanMaskTexTiling_EnableOverrideDefaultValue; // 0x1871
		::System::Byte _padding217[0x2];
		::UnityEngine::Vector2 ESPP_scanMaskTexTiling_OverrideDefaultValue; // 0x1874
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskTexOffset_FieldHandleType; // 0x187C
		::System::Boolean ESPP_scanMaskTexOffset_UseIt; // 0x1880
		::System::Byte _padding218[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_scanMaskTexOffset; // 0x1888
		::System::Boolean ESPP_scanMaskTexOffset_EnableFade; // 0x1890
		::System::Boolean ESPP_scanMaskTexOffset_EnableOverrideDefaultValue; // 0x1891
		::System::Byte _padding219[0x2];
		::UnityEngine::Vector2 ESPP_scanMaskTexOffset_OverrideDefaultValue; // 0x1894
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskTexUVSpeed_FieldHandleType; // 0x189C
		::System::Boolean ESPP_scanMaskTexUVSpeed_UseIt; // 0x18A0
		::System::Byte _padding220[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_scanMaskTexUVSpeed; // 0x18A8
		::System::Boolean ESPP_scanMaskTexUVSpeed_EnableFade; // 0x18B0
		::System::Boolean ESPP_scanMaskTexUVSpeed_EnableOverrideDefaultValue; // 0x18B1
		::System::Byte _padding221[0x2];
		::UnityEngine::Vector2 ESPP_scanMaskTexUVSpeed_OverrideDefaultValue; // 0x18B4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskBaseY_FieldHandleType; // 0x18BC
		::System::Boolean ESPP_scanMaskBaseY_UseIt; // 0x18C0
		::System::Byte _padding222[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanMaskBaseY; // 0x18C8
		::System::Boolean ESPP_scanMaskBaseY_EnableFade; // 0x18D0
		::System::Boolean ESPP_scanMaskBaseY_EnableOverrideDefaultValue; // 0x18D1
		::System::Byte _padding223[0x2];
		::System::Single ESPP_scanMaskBaseY_OverrideDefaultValue; // 0x18D4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskYRange_FieldHandleType; // 0x18D8
		::System::Boolean ESPP_scanMaskYRange_UseIt; // 0x18DC
		::System::Byte _padding224[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanMaskYRange; // 0x18E0
		::System::Boolean ESPP_scanMaskYRange_EnableFade; // 0x18E8
		::System::Boolean ESPP_scanMaskYRange_EnableOverrideDefaultValue; // 0x18E9
		::System::Byte _padding225[0x2];
		::System::Single ESPP_scanMaskYRange_OverrideDefaultValue; // 0x18EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_keepInFrontForUberPost_FieldHandleType; // 0x18F0
		::System::Boolean ESPP_keepInFrontForUberPost_UseIt; // 0x18F4
		::System::Byte _padding226[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_keepInFrontForUberPost; // 0x18F8
		::System::Boolean ESPP_keepInFrontForUberPost_EnableFade; // 0x1900
		::System::Boolean ESPP_keepInFrontForUberPost_EnableOverrideDefaultValue; // 0x1901
		::System::Boolean ESPP_keepInFrontForUberPost_OverrideDefaultValue; // 0x1902
		::System::Byte _padding227[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart0_FieldHandleType; // 0x1904
		::System::Boolean ESPP_scanStart0_UseIt; // 0x1908
		::System::Byte _padding228[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart0; // 0x1910
		::System::Boolean ESPP_scanStart0_EnableFade; // 0x1918
		::System::Boolean ESPP_scanStart0_EnableOverrideDefaultValue; // 0x1919
		::System::Byte _padding229[0x2];
		::System::Single ESPP_scanStart0_OverrideDefaultValue; // 0x191C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd0_FieldHandleType; // 0x1920
		::System::Boolean ESPP_scanEnd0_UseIt; // 0x1924
		::System::Byte _padding230[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd0; // 0x1928
		::System::Boolean ESPP_scanEnd0_EnableFade; // 0x1930
		::System::Boolean ESPP_scanEnd0_EnableOverrideDefaultValue; // 0x1931
		::System::Byte _padding231[0x2];
		::System::Single ESPP_scanEnd0_OverrideDefaultValue; // 0x1934
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart0Soft_KeyFrame_FieldHandleType; // 0x1938
		::System::Boolean ESPP_scanStart0Soft_KeyFrame_UseIt; // 0x193C
		::System::Byte _padding232[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart0Soft_KeyFrame; // 0x1940
		::System::Boolean ESPP_scanStart0Soft_KeyFrame_EnableFade; // 0x1948
		::System::Boolean ESPP_scanStart0Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1949
		::System::Byte _padding233[0x2];
		::System::Single ESPP_scanStart0Soft_KeyFrame_OverrideDefaultValue; // 0x194C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd0Soft_KeyFrame_FieldHandleType; // 0x1950
		::System::Boolean ESPP_scanEnd0Soft_KeyFrame_UseIt; // 0x1954
		::System::Byte _padding234[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd0Soft_KeyFrame; // 0x1958
		::System::Boolean ESPP_scanEnd0Soft_KeyFrame_EnableFade; // 0x1960
		::System::Boolean ESPP_scanEnd0Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1961
		::System::Byte _padding235[0x2];
		::System::Single ESPP_scanEnd0Soft_KeyFrame_OverrideDefaultValue; // 0x1964
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor0_FieldHandleType; // 0x1968
		::System::Boolean ESPP_scanColor0_UseIt; // 0x196C
		::System::Byte _padding236[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor0; // 0x1970
		::System::Boolean ESPP_scanColor0_EnableFade; // 0x1978
		::System::Boolean ESPP_scanColor0_EnableOverrideDefaultValue; // 0x1979
		::System::Byte _padding237[0x2];
		::UnityEngine::Color ESPP_scanColor0_OverrideDefaultValue; // 0x197C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor0End_FieldHandleType; // 0x198C
		::System::Boolean ESPP_scanColor0End_UseIt; // 0x1990
		::System::Byte _padding238[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor0End; // 0x1998
		::System::Boolean ESPP_scanColor0End_EnableFade; // 0x19A0
		::System::Boolean ESPP_scanColor0End_EnableOverrideDefaultValue; // 0x19A1
		::System::Byte _padding239[0x2];
		::UnityEngine::Color ESPP_scanColor0End_OverrideDefaultValue; // 0x19A4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor0Mode_FieldHandleType; // 0x19B4
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod ESPP_scanColor0Mode; // 0x19B8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskIntensity0_FieldHandleType; // 0x19BC
		::System::Boolean ESPP_scanMaskIntensity0_UseIt; // 0x19C0
		::System::Byte _padding240[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanMaskIntensity0; // 0x19C8
		::System::Boolean ESPP_scanMaskIntensity0_EnableFade; // 0x19D0
		::System::Boolean ESPP_scanMaskIntensity0_EnableOverrideDefaultValue; // 0x19D1
		::System::Byte _padding241[0x2];
		::System::Single ESPP_scanMaskIntensity0_OverrideDefaultValue; // 0x19D4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart1_FieldHandleType; // 0x19D8
		::System::Boolean ESPP_scanStart1_UseIt; // 0x19DC
		::System::Byte _padding242[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart1; // 0x19E0
		::System::Boolean ESPP_scanStart1_EnableFade; // 0x19E8
		::System::Boolean ESPP_scanStart1_EnableOverrideDefaultValue; // 0x19E9
		::System::Byte _padding243[0x2];
		::System::Single ESPP_scanStart1_OverrideDefaultValue; // 0x19EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd1_FieldHandleType; // 0x19F0
		::System::Boolean ESPP_scanEnd1_UseIt; // 0x19F4
		::System::Byte _padding244[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd1; // 0x19F8
		::System::Boolean ESPP_scanEnd1_EnableFade; // 0x1A00
		::System::Boolean ESPP_scanEnd1_EnableOverrideDefaultValue; // 0x1A01
		::System::Byte _padding245[0x2];
		::System::Single ESPP_scanEnd1_OverrideDefaultValue; // 0x1A04
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart1Soft_KeyFrame_FieldHandleType; // 0x1A08
		::System::Boolean ESPP_scanStart1Soft_KeyFrame_UseIt; // 0x1A0C
		::System::Byte _padding246[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart1Soft_KeyFrame; // 0x1A10
		::System::Boolean ESPP_scanStart1Soft_KeyFrame_EnableFade; // 0x1A18
		::System::Boolean ESPP_scanStart1Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1A19
		::System::Byte _padding247[0x2];
		::System::Single ESPP_scanStart1Soft_KeyFrame_OverrideDefaultValue; // 0x1A1C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd1Soft_KeyFrame_FieldHandleType; // 0x1A20
		::System::Boolean ESPP_scanEnd1Soft_KeyFrame_UseIt; // 0x1A24
		::System::Byte _padding248[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd1Soft_KeyFrame; // 0x1A28
		::System::Boolean ESPP_scanEnd1Soft_KeyFrame_EnableFade; // 0x1A30
		::System::Boolean ESPP_scanEnd1Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1A31
		::System::Byte _padding249[0x2];
		::System::Single ESPP_scanEnd1Soft_KeyFrame_OverrideDefaultValue; // 0x1A34
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor1_FieldHandleType; // 0x1A38
		::System::Boolean ESPP_scanColor1_UseIt; // 0x1A3C
		::System::Byte _padding250[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor1; // 0x1A40
		::System::Boolean ESPP_scanColor1_EnableFade; // 0x1A48
		::System::Boolean ESPP_scanColor1_EnableOverrideDefaultValue; // 0x1A49
		::System::Byte _padding251[0x2];
		::UnityEngine::Color ESPP_scanColor1_OverrideDefaultValue; // 0x1A4C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor1End_FieldHandleType; // 0x1A5C
		::System::Boolean ESPP_scanColor1End_UseIt; // 0x1A60
		::System::Byte _padding252[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor1End; // 0x1A68
		::System::Boolean ESPP_scanColor1End_EnableFade; // 0x1A70
		::System::Boolean ESPP_scanColor1End_EnableOverrideDefaultValue; // 0x1A71
		::System::Byte _padding253[0x2];
		::UnityEngine::Color ESPP_scanColor1End_OverrideDefaultValue; // 0x1A74
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor1Mode_FieldHandleType; // 0x1A84
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod ESPP_scanColor1Mode; // 0x1A88
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskIntensity1_FieldHandleType; // 0x1A8C
		::System::Boolean ESPP_scanMaskIntensity1_UseIt; // 0x1A90
		::System::Byte _padding254[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanMaskIntensity1; // 0x1A98
		::System::Boolean ESPP_scanMaskIntensity1_EnableFade; // 0x1AA0
		::System::Boolean ESPP_scanMaskIntensity1_EnableOverrideDefaultValue; // 0x1AA1
		::System::Byte _padding255[0x2];
		::System::Single ESPP_scanMaskIntensity1_OverrideDefaultValue; // 0x1AA4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart2_FieldHandleType; // 0x1AA8
		::System::Boolean ESPP_scanStart2_UseIt; // 0x1AAC
		::System::Byte _padding256[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart2; // 0x1AB0
		::System::Boolean ESPP_scanStart2_EnableFade; // 0x1AB8
		::System::Boolean ESPP_scanStart2_EnableOverrideDefaultValue; // 0x1AB9
		::System::Byte _padding257[0x2];
		::System::Single ESPP_scanStart2_OverrideDefaultValue; // 0x1ABC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd2_FieldHandleType; // 0x1AC0
		::System::Boolean ESPP_scanEnd2_UseIt; // 0x1AC4
		::System::Byte _padding258[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd2; // 0x1AC8
		::System::Boolean ESPP_scanEnd2_EnableFade; // 0x1AD0
		::System::Boolean ESPP_scanEnd2_EnableOverrideDefaultValue; // 0x1AD1
		::System::Byte _padding259[0x2];
		::System::Single ESPP_scanEnd2_OverrideDefaultValue; // 0x1AD4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart2Soft_KeyFrame_FieldHandleType; // 0x1AD8
		::System::Boolean ESPP_scanStart2Soft_KeyFrame_UseIt; // 0x1ADC
		::System::Byte _padding260[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart2Soft_KeyFrame; // 0x1AE0
		::System::Boolean ESPP_scanStart2Soft_KeyFrame_EnableFade; // 0x1AE8
		::System::Boolean ESPP_scanStart2Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1AE9
		::System::Byte _padding261[0x2];
		::System::Single ESPP_scanStart2Soft_KeyFrame_OverrideDefaultValue; // 0x1AEC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd2Soft_KeyFrame_FieldHandleType; // 0x1AF0
		::System::Boolean ESPP_scanEnd2Soft_KeyFrame_UseIt; // 0x1AF4
		::System::Byte _padding262[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd2Soft_KeyFrame; // 0x1AF8
		::System::Boolean ESPP_scanEnd2Soft_KeyFrame_EnableFade; // 0x1B00
		::System::Boolean ESPP_scanEnd2Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1B01
		::System::Byte _padding263[0x2];
		::System::Single ESPP_scanEnd2Soft_KeyFrame_OverrideDefaultValue; // 0x1B04
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor2_FieldHandleType; // 0x1B08
		::System::Boolean ESPP_scanColor2_UseIt; // 0x1B0C
		::System::Byte _padding264[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor2; // 0x1B10
		::System::Boolean ESPP_scanColor2_EnableFade; // 0x1B18
		::System::Boolean ESPP_scanColor2_EnableOverrideDefaultValue; // 0x1B19
		::System::Byte _padding265[0x2];
		::UnityEngine::Color ESPP_scanColor2_OverrideDefaultValue; // 0x1B1C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor2End_FieldHandleType; // 0x1B2C
		::System::Boolean ESPP_scanColor2End_UseIt; // 0x1B30
		::System::Byte _padding266[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor2End; // 0x1B38
		::System::Boolean ESPP_scanColor2End_EnableFade; // 0x1B40
		::System::Boolean ESPP_scanColor2End_EnableOverrideDefaultValue; // 0x1B41
		::System::Byte _padding267[0x2];
		::UnityEngine::Color ESPP_scanColor2End_OverrideDefaultValue; // 0x1B44
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor2Mode_FieldHandleType; // 0x1B54
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod ESPP_scanColor2Mode; // 0x1B58
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskIntensity2_FieldHandleType; // 0x1B5C
		::System::Boolean ESPP_scanMaskIntensity2_UseIt; // 0x1B60
		::System::Byte _padding268[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanMaskIntensity2; // 0x1B68
		::System::Boolean ESPP_scanMaskIntensity2_EnableFade; // 0x1B70
		::System::Boolean ESPP_scanMaskIntensity2_EnableOverrideDefaultValue; // 0x1B71
		::System::Byte _padding269[0x2];
		::System::Single ESPP_scanMaskIntensity2_OverrideDefaultValue; // 0x1B74
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart3_FieldHandleType; // 0x1B78
		::System::Boolean ESPP_scanStart3_UseIt; // 0x1B7C
		::System::Byte _padding270[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart3; // 0x1B80
		::System::Boolean ESPP_scanStart3_EnableFade; // 0x1B88
		::System::Boolean ESPP_scanStart3_EnableOverrideDefaultValue; // 0x1B89
		::System::Byte _padding271[0x2];
		::System::Single ESPP_scanStart3_OverrideDefaultValue; // 0x1B8C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd3_FieldHandleType; // 0x1B90
		::System::Boolean ESPP_scanEnd3_UseIt; // 0x1B94
		::System::Byte _padding272[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd3; // 0x1B98
		::System::Boolean ESPP_scanEnd3_EnableFade; // 0x1BA0
		::System::Boolean ESPP_scanEnd3_EnableOverrideDefaultValue; // 0x1BA1
		::System::Byte _padding273[0x2];
		::System::Single ESPP_scanEnd3_OverrideDefaultValue; // 0x1BA4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart3Soft_KeyFrame_FieldHandleType; // 0x1BA8
		::System::Boolean ESPP_scanStart3Soft_KeyFrame_UseIt; // 0x1BAC
		::System::Byte _padding274[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanStart3Soft_KeyFrame; // 0x1BB0
		::System::Boolean ESPP_scanStart3Soft_KeyFrame_EnableFade; // 0x1BB8
		::System::Boolean ESPP_scanStart3Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1BB9
		::System::Byte _padding275[0x2];
		::System::Single ESPP_scanStart3Soft_KeyFrame_OverrideDefaultValue; // 0x1BBC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd3Soft_KeyFrame_FieldHandleType; // 0x1BC0
		::System::Boolean ESPP_scanEnd3Soft_KeyFrame_UseIt; // 0x1BC4
		::System::Byte _padding276[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanEnd3Soft_KeyFrame; // 0x1BC8
		::System::Boolean ESPP_scanEnd3Soft_KeyFrame_EnableFade; // 0x1BD0
		::System::Boolean ESPP_scanEnd3Soft_KeyFrame_EnableOverrideDefaultValue; // 0x1BD1
		::System::Byte _padding277[0x2];
		::System::Single ESPP_scanEnd3Soft_KeyFrame_OverrideDefaultValue; // 0x1BD4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor3_FieldHandleType; // 0x1BD8
		::System::Boolean ESPP_scanColor3_UseIt; // 0x1BDC
		::System::Byte _padding278[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor3; // 0x1BE0
		::System::Boolean ESPP_scanColor3_EnableFade; // 0x1BE8
		::System::Boolean ESPP_scanColor3_EnableOverrideDefaultValue; // 0x1BE9
		::System::Byte _padding279[0x2];
		::UnityEngine::Color ESPP_scanColor3_OverrideDefaultValue; // 0x1BEC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor3End_FieldHandleType; // 0x1BFC
		::System::Boolean ESPP_scanColor3End_UseIt; // 0x1C00
		::System::Byte _padding280[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_scanColor3End; // 0x1C08
		::System::Boolean ESPP_scanColor3End_EnableFade; // 0x1C10
		::System::Boolean ESPP_scanColor3End_EnableOverrideDefaultValue; // 0x1C11
		::System::Byte _padding281[0x2];
		::UnityEngine::Color ESPP_scanColor3End_OverrideDefaultValue; // 0x1C14
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanColor3Mode_FieldHandleType; // 0x1C24
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod ESPP_scanColor3Mode; // 0x1C28
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanMaskIntensity3_FieldHandleType; // 0x1C2C
		::System::Boolean ESPP_scanMaskIntensity3_UseIt; // 0x1C30
		::System::Byte _padding282[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_scanMaskIntensity3; // 0x1C38
		::System::Boolean ESPP_scanMaskIntensity3_EnableFade; // 0x1C40
		::System::Boolean ESPP_scanMaskIntensity3_EnableOverrideDefaultValue; // 0x1C41
		::System::Byte _padding283[0x2];
		::System::Single ESPP_scanMaskIntensity3_OverrideDefaultValue; // 0x1C44
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_uvOffsetR_FieldHandleType; // 0x1C48
		::System::Boolean ESPP_uvOffsetR_UseIt; // 0x1C4C
		::System::Byte _padding284[0x3];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_uvOffsetR; // 0x1C50
		::System::Boolean ESPP_uvOffsetR_EnableFade; // 0x1C58
		::System::Boolean ESPP_uvOffsetR_EnableOverrideDefaultValue; // 0x1C59
		::System::Byte _padding285[0x2];
		::UnityEngine::Vector2 ESPP_uvOffsetR_OverrideDefaultValue; // 0x1C5C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorR_FieldHandleType; // 0x1C64
		::System::Boolean ESPP_colorR_UseIt; // 0x1C68
		::System::Byte _padding286[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_colorR; // 0x1C70
		::System::Boolean ESPP_colorR_EnableFade; // 0x1C78
		::System::Boolean ESPP_colorR_EnableOverrideDefaultValue; // 0x1C79
		::System::Byte _padding287[0x2];
		::UnityEngine::Color ESPP_colorR_OverrideDefaultValue; // 0x1C7C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_uvOffsetG_FieldHandleType; // 0x1C8C
		::System::Boolean ESPP_uvOffsetG_UseIt; // 0x1C90
		::System::Byte _padding288[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_uvOffsetG; // 0x1C98
		::System::Boolean ESPP_uvOffsetG_EnableFade; // 0x1CA0
		::System::Boolean ESPP_uvOffsetG_EnableOverrideDefaultValue; // 0x1CA1
		::System::Byte _padding289[0x2];
		::UnityEngine::Vector2 ESPP_uvOffsetG_OverrideDefaultValue; // 0x1CA4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorG_FieldHandleType; // 0x1CAC
		::System::Boolean ESPP_colorG_UseIt; // 0x1CB0
		::System::Byte _padding290[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_colorG; // 0x1CB8
		::System::Boolean ESPP_colorG_EnableFade; // 0x1CC0
		::System::Boolean ESPP_colorG_EnableOverrideDefaultValue; // 0x1CC1
		::System::Byte _padding291[0x2];
		::UnityEngine::Color ESPP_colorG_OverrideDefaultValue; // 0x1CC4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_uvOffsetB_FieldHandleType; // 0x1CD4
		::System::Boolean ESPP_uvOffsetB_UseIt; // 0x1CD8
		::System::Byte _padding292[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_uvOffsetB; // 0x1CE0
		::System::Boolean ESPP_uvOffsetB_EnableFade; // 0x1CE8
		::System::Boolean ESPP_uvOffsetB_EnableOverrideDefaultValue; // 0x1CE9
		::System::Byte _padding293[0x2];
		::UnityEngine::Vector2 ESPP_uvOffsetB_OverrideDefaultValue; // 0x1CEC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_colorB_FieldHandleType; // 0x1CF4
		::System::Boolean ESPP_colorB_UseIt; // 0x1CF8
		::System::Byte _padding294[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_colorB; // 0x1D00
		::System::Boolean ESPP_colorB_EnableFade; // 0x1D08
		::System::Boolean ESPP_colorB_EnableOverrideDefaultValue; // 0x1D09
		::System::Byte _padding295[0x2];
		::UnityEngine::Color ESPP_colorB_OverrideDefaultValue; // 0x1D0C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_fadeSourceImage_FieldHandleType; // 0x1D1C
		::System::Boolean ESPP_fadeSourceImage_UseIt; // 0x1D20
		::System::Byte _padding296[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_fadeSourceImage; // 0x1D28
		::System::Boolean ESPP_fadeSourceImage_EnableFade; // 0x1D30
		::System::Boolean ESPP_fadeSourceImage_EnableOverrideDefaultValue; // 0x1D31
		::System::Byte _padding297[0x2];
		::System::Single ESPP_fadeSourceImage_OverrideDefaultValue; // 0x1D34
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceWidth_FieldHandleType; // 0x1D38
		::System::Boolean ESPP_sliceWidth_UseIt; // 0x1D3C
		::System::Byte _padding298[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_sliceWidth; // 0x1D40
		::System::Boolean ESPP_sliceWidth_EnableFade; // 0x1D48
		::System::Boolean ESPP_sliceWidth_EnableOverrideDefaultValue; // 0x1D49
		::System::Byte _padding299[0x2];
		::System::Single ESPP_sliceWidth_OverrideDefaultValue; // 0x1D4C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceAngle_FieldHandleType; // 0x1D50
		::System::Boolean ESPP_sliceAngle_UseIt; // 0x1D54
		::System::Byte _padding300[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_sliceAngle; // 0x1D58
		::System::Boolean ESPP_sliceAngle_EnableFade; // 0x1D60
		::System::Boolean ESPP_sliceAngle_EnableOverrideDefaultValue; // 0x1D61
		::System::Byte _padding301[0x2];
		::System::Single ESPP_sliceAngle_OverrideDefaultValue; // 0x1D64
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_reverse_FieldHandleType; // 0x1D68
		::System::Boolean ESPP_reverse_UseIt; // 0x1D6C
		::System::Byte _padding302[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_reverse; // 0x1D70
		::System::Boolean ESPP_reverse_EnableFade; // 0x1D78
		::System::Boolean ESPP_reverse_EnableOverrideDefaultValue; // 0x1D79
		::System::Boolean ESPP_reverse_OverrideDefaultValue; // 0x1D7A
		::System::Byte _padding303[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceOffset_FieldHandleType; // 0x1D7C
		::System::Boolean ESPP_sliceOffset_UseIt; // 0x1D80
		::System::Byte _padding304[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_sliceOffset; // 0x1D88
		::System::Boolean ESPP_sliceOffset_EnableFade; // 0x1D90
		::System::Boolean ESPP_sliceOffset_EnableOverrideDefaultValue; // 0x1D91
		::System::Byte _padding305[0x2];
		::System::Single ESPP_sliceOffset_OverrideDefaultValue; // 0x1D94
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceColorA_FieldHandleType; // 0x1D98
		::System::Boolean ESPP_sliceColorA_UseIt; // 0x1D9C
		::System::Byte _padding306[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_sliceColorA; // 0x1DA0
		::System::Boolean ESPP_sliceColorA_EnableFade; // 0x1DA8
		::System::Boolean ESPP_sliceColorA_EnableOverrideDefaultValue; // 0x1DA9
		::System::Byte _padding307[0x2];
		::UnityEngine::Color ESPP_sliceColorA_OverrideDefaultValue; // 0x1DAC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceColorAMode_FieldHandleType; // 0x1DBC
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod ESPP_sliceColorAMode; // 0x1DC0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceColorB_FieldHandleType; // 0x1DC4
		::System::Boolean ESPP_sliceColorB_UseIt; // 0x1DC8
		::System::Byte _padding308[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_sliceColorB; // 0x1DD0
		::System::Boolean ESPP_sliceColorB_EnableFade; // 0x1DD8
		::System::Boolean ESPP_sliceColorB_EnableOverrideDefaultValue; // 0x1DD9
		::System::Byte _padding309[0x2];
		::UnityEngine::Color ESPP_sliceColorB_OverrideDefaultValue; // 0x1DDC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sliceColorBMode_FieldHandleType; // 0x1DEC
		::UnityEngine::NAPRenderPipeline0::VREffects_NativeSRP_ColorBlendMethod ESPP_sliceColorBMode; // 0x1DF0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gridOn_FieldHandleType; // 0x1DF4
		::System::Boolean ESPP_gridOn_UseIt; // 0x1DF8
		::System::Byte _padding310[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_gridOn; // 0x1E00
		::System::Boolean ESPP_gridOn_EnableFade; // 0x1E08
		::System::Boolean ESPP_gridOn_EnableOverrideDefaultValue; // 0x1E09
		::System::Boolean ESPP_gridOn_OverrideDefaultValue; // 0x1E0A
		::System::Byte _padding311[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gridDistance_FieldHandleType; // 0x1E0C
		::System::Single ESPP_gridDistance; // 0x1E10
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gridBlendScanLine_FieldHandleType; // 0x1E14
		::System::Boolean ESPP_gridBlendScanLine; // 0x1E18
		::System::Byte _padding312[0x3];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gridColor_FieldHandleType; // 0x1E1C
		::System::Boolean ESPP_gridColor_UseIt; // 0x1E20
		::System::Byte _padding313[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_gridColor; // 0x1E28
		::System::Boolean ESPP_gridColor_EnableFade; // 0x1E30
		::System::Boolean ESPP_gridColor_EnableOverrideDefaultValue; // 0x1E31
		::System::Byte _padding314[0x2];
		::UnityEngine::Color ESPP_gridColor_OverrideDefaultValue; // 0x1E34
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gridPower_FieldHandleType; // 0x1E44
		::System::Single ESPP_gridPower; // 0x1E48
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_groundYPos_FieldHandleType; // 0x1E4C
		::System::Boolean ESPP_groundYPos_UseIt; // 0x1E50
		::System::Byte _padding315[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_groundYPos; // 0x1E58
		::System::Boolean ESPP_groundYPos_EnableFade; // 0x1E60
		::System::Boolean ESPP_groundYPos_EnableOverrideDefaultValue; // 0x1E61
		::System::Byte _padding316[0x2];
		::System::Single ESPP_groundYPos_OverrideDefaultValue; // 0x1E64
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_screenSpaceGridScale_FieldHandleType; // 0x1E68
		::System::Boolean ESPP_screenSpaceGridScale_UseIt; // 0x1E6C
		::System::Byte _padding317[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_screenSpaceGridScale; // 0x1E70
		::System::Boolean ESPP_screenSpaceGridScale_EnableFade; // 0x1E78
		::System::Boolean ESPP_screenSpaceGridScale_EnableOverrideDefaultValue; // 0x1E79
		::System::Byte _padding318[0x2];
		::System::Single ESPP_screenSpaceGridScale_OverrideDefaultValue; // 0x1E7C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_screenSpaceGridWidth_FieldHandleType; // 0x1E80
		::System::Boolean ESPP_screenSpaceGridWidth_UseIt; // 0x1E84
		::System::Byte _padding319[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_screenSpaceGridWidth; // 0x1E88
		::System::Boolean ESPP_screenSpaceGridWidth_EnableFade; // 0x1E90
		::System::Boolean ESPP_screenSpaceGridWidth_EnableOverrideDefaultValue; // 0x1E91
		::System::Byte _padding320[0x2];
		::System::Single ESPP_screenSpaceGridWidth_OverrideDefaultValue; // 0x1E94
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineOn_FieldHandleType; // 0x1E98
		::System::Boolean ESPP_outlineOn_UseIt; // 0x1E9C
		::System::Byte _padding321[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_outlineOn; // 0x1EA0
		::System::Boolean ESPP_outlineOn_EnableFade; // 0x1EA8
		::System::Boolean ESPP_outlineOn_EnableOverrideDefaultValue; // 0x1EA9
		::System::Boolean ESPP_outlineOn_OverrideDefaultValue; // 0x1EAA
		::System::Byte _padding322[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineBlendScanLine_FieldHandleType; // 0x1EAC
		::System::Boolean ESPP_outlineBlendScanLine; // 0x1EB0
		::System::Byte _padding323[0x3];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineOpacity_FieldHandleType; // 0x1EB4
		::System::Boolean ESPP_outlineOpacity_UseIt; // 0x1EB8
		::System::Byte _padding324[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_outlineOpacity; // 0x1EC0
		::System::Boolean ESPP_outlineOpacity_EnableFade; // 0x1EC8
		::System::Boolean ESPP_outlineOpacity_EnableOverrideDefaultValue; // 0x1EC9
		::System::Byte _padding325[0x2];
		::System::Single ESPP_outlineOpacity_OverrideDefaultValue; // 0x1ECC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDiffOffset_FieldHandleType; // 0x1ED0
		::System::Single ESPP_outlineDiffOffset; // 0x1ED4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDepthThreshold_FieldHandleType; // 0x1ED8
		::System::Single ESPP_outlineDepthThreshold; // 0x1EDC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineNormalThreshold_FieldHandleType; // 0x1EE0
		::System::Single ESPP_outlineNormalThreshold; // 0x1EE4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineNormalThresholdScale_FieldHandleType; // 0x1EE8
		::System::Single ESPP_outlineNormalThresholdScale; // 0x1EEC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineColor_FieldHandleType; // 0x1EF0
		::System::Boolean ESPP_outlineColor_UseIt; // 0x1EF4
		::System::Byte _padding326[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_outlineColor; // 0x1EF8
		::System::Boolean ESPP_outlineColor_EnableFade; // 0x1F00
		::System::Boolean ESPP_outlineColor_EnableOverrideDefaultValue; // 0x1F01
		::System::Byte _padding327[0x2];
		::UnityEngine::Color ESPP_outlineColor_OverrideDefaultValue; // 0x1F04
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineInUberShader_FieldHandleType; // 0x1F14
		::System::Boolean ESPP_outlineInUberShader_UseIt; // 0x1F18
		::System::Byte _padding328[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_outlineInUberShader; // 0x1F20
		::System::Boolean ESPP_outlineInUberShader_EnableFade; // 0x1F28
		::System::Boolean ESPP_outlineInUberShader_EnableOverrideDefaultValue; // 0x1F29
		::System::Boolean ESPP_outlineInUberShader_OverrideDefaultValue; // 0x1F2A
		::System::Byte _padding329[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortion_FieldHandleType; // 0x1F2C
		::System::Boolean ESPP_outlineDistortion_UseIt; // 0x1F30
		::System::Byte _padding330[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_outlineDistortion; // 0x1F38
		::System::Boolean ESPP_outlineDistortion_EnableFade; // 0x1F40
		::System::Boolean ESPP_outlineDistortion_EnableOverrideDefaultValue; // 0x1F41
		::System::Boolean ESPP_outlineDistortion_OverrideDefaultValue; // 0x1F42
		::System::Byte _padding331[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortionTex_FieldHandleType; // 0x1F44
		::UnityEngine::Texture* ESPP_outlineDistortionTex; // 0x1F48
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortionTexTiling_FieldHandleType; // 0x1F50
		::System::Boolean ESPP_outlineDistortionTexTiling_UseIt; // 0x1F54
		::System::Byte _padding332[0x3];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_outlineDistortionTexTiling; // 0x1F58
		::System::Boolean ESPP_outlineDistortionTexTiling_EnableFade; // 0x1F60
		::System::Boolean ESPP_outlineDistortionTexTiling_EnableOverrideDefaultValue; // 0x1F61
		::System::Byte _padding333[0x2];
		::UnityEngine::Vector2 ESPP_outlineDistortionTexTiling_OverrideDefaultValue; // 0x1F64
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortionTexOffset_FieldHandleType; // 0x1F6C
		::System::Boolean ESPP_outlineDistortionTexOffset_UseIt; // 0x1F70
		::System::Byte _padding334[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_outlineDistortionTexOffset; // 0x1F78
		::System::Boolean ESPP_outlineDistortionTexOffset_EnableFade; // 0x1F80
		::System::Boolean ESPP_outlineDistortionTexOffset_EnableOverrideDefaultValue; // 0x1F81
		::System::Byte _padding335[0x2];
		::UnityEngine::Vector2 ESPP_outlineDistortionTexOffset_OverrideDefaultValue; // 0x1F84
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortionUVSpeed_FieldHandleType; // 0x1F8C
		::System::Boolean ESPP_outlineDistortionUVSpeed_UseIt; // 0x1F90
		::System::Byte _padding336[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_outlineDistortionUVSpeed; // 0x1F98
		::System::Boolean ESPP_outlineDistortionUVSpeed_EnableFade; // 0x1FA0
		::System::Boolean ESPP_outlineDistortionUVSpeed_EnableOverrideDefaultValue; // 0x1FA1
		::System::Byte _padding337[0x2];
		::UnityEngine::Vector2 ESPP_outlineDistortionUVSpeed_OverrideDefaultValue; // 0x1FA4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortionOffset_FieldHandleType; // 0x1FAC
		::System::Boolean ESPP_outlineDistortionOffset_UseIt; // 0x1FB0
		::System::Byte _padding338[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_outlineDistortionOffset; // 0x1FB8
		::System::Boolean ESPP_outlineDistortionOffset_EnableFade; // 0x1FC0
		::System::Boolean ESPP_outlineDistortionOffset_EnableOverrideDefaultValue; // 0x1FC1
		::System::Byte _padding339[0x2];
		::UnityEngine::Vector2 ESPP_outlineDistortionOffset_OverrideDefaultValue; // 0x1FC4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineDistortionIntensity_FieldHandleType; // 0x1FCC
		::System::Boolean ESPP_outlineDistortionIntensity_UseIt; // 0x1FD0
		::System::Byte _padding340[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_outlineDistortionIntensity; // 0x1FD8
		::System::Boolean ESPP_outlineDistortionIntensity_EnableFade; // 0x1FE0
		::System::Boolean ESPP_outlineDistortionIntensity_EnableOverrideDefaultValue; // 0x1FE1
		::System::Byte _padding341[0x2];
		::UnityEngine::Vector2 ESPP_outlineDistortionIntensity_OverrideDefaultValue; // 0x1FE4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_textureSheetOn_FieldHandleType; // 0x1FEC
		::System::Boolean ESPP_textureSheetOn; // 0x1FF0
		::System::Byte _padding342[0x3];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_textureSheetTex_FieldHandleType; // 0x1FF4
		::UnityEngine::Texture* ESPP_textureSheetTex; // 0x1FF8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_textureSheetXY_FieldHandleType; // 0x2000
		::UnityEngine::Vector2 ESPP_textureSheetXY; // 0x2004
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_textureSheetIndex_FieldHandleType; // 0x200C
		::System::Boolean ESPP_textureSheetIndex_UseIt; // 0x2010
		::System::Byte _padding343[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_textureSheetIndex; // 0x2018
		::System::Boolean ESPP_textureSheetIndex_EnableFade; // 0x2020
		::System::Boolean ESPP_textureSheetIndex_EnableOverrideDefaultValue; // 0x2021
		::System::Byte _padding344[0x2];
		::System::Int32 ESPP_textureSheetIndex_OverrideDefaultValue; // 0x2024
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_textureSheetColor_FieldHandleType; // 0x2028
		::System::Boolean ESPP_textureSheetColor_UseIt; // 0x202C
		::System::Byte _padding345[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_textureSheetColor; // 0x2030
		::System::Boolean ESPP_textureSheetColor_EnableFade; // 0x2038
		::System::Boolean ESPP_textureSheetColor_EnableOverrideDefaultValue; // 0x2039
		::System::Byte _padding346[0x2];
		::UnityEngine::Color ESPP_textureSheetColor_OverrideDefaultValue; // 0x203C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_lensDistortionIntensity_FieldHandleType; // 0x204C
		::System::Boolean ESPP_lensDistortionIntensity_UseIt; // 0x2050
		::System::Byte _padding347[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_lensDistortionIntensity; // 0x2058
		::System::Boolean ESPP_lensDistortionIntensity_EnableFade; // 0x2060
		::System::Boolean ESPP_lensDistortionIntensity_EnableOverrideDefaultValue; // 0x2061
		::System::Byte _padding348[0x2];
		::System::Single ESPP_lensDistortionIntensity_OverrideDefaultValue; // 0x2064
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_lensDistortionXMultiplier_FieldHandleType; // 0x2068
		::System::Boolean ESPP_lensDistortionXMultiplier_UseIt; // 0x206C
		::System::Byte _padding349[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_lensDistortionXMultiplier; // 0x2070
		::System::Boolean ESPP_lensDistortionXMultiplier_EnableFade; // 0x2078
		::System::Boolean ESPP_lensDistortionXMultiplier_EnableOverrideDefaultValue; // 0x2079
		::System::Byte _padding350[0x2];
		::System::Single ESPP_lensDistortionXMultiplier_OverrideDefaultValue; // 0x207C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_lensDistortionYMultiplier_FieldHandleType; // 0x2080
		::System::Boolean ESPP_lensDistortionYMultiplier_UseIt; // 0x2084
		::System::Byte _padding351[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_lensDistortionYMultiplier; // 0x2088
		::System::Boolean ESPP_lensDistortionYMultiplier_EnableFade; // 0x2090
		::System::Boolean ESPP_lensDistortionYMultiplier_EnableOverrideDefaultValue; // 0x2091
		::System::Byte _padding352[0x2];
		::System::Single ESPP_lensDistortionYMultiplier_OverrideDefaultValue; // 0x2094
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_lensDistortionCenter_FieldHandleType; // 0x2098
		::System::Boolean ESPP_lensDistortionCenter_UseIt; // 0x209C
		::System::Byte _padding353[0x3];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_lensDistortionCenter; // 0x20A0
		::System::Boolean ESPP_lensDistortionCenter_EnableFade; // 0x20A8
		::System::Boolean ESPP_lensDistortionCenter_EnableOverrideDefaultValue; // 0x20A9
		::System::Byte _padding354[0x2];
		::UnityEngine::Vector2 ESPP_lensDistortionCenter_OverrideDefaultValue; // 0x20AC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_lensDistortionScale_FieldHandleType; // 0x20B4
		::System::Boolean ESPP_lensDistortionScale_UseIt; // 0x20B8
		::System::Byte _padding355[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_lensDistortionScale; // 0x20C0
		::System::Boolean ESPP_lensDistortionScale_EnableFade; // 0x20C8
		::System::Boolean ESPP_lensDistortionScale_EnableOverrideDefaultValue; // 0x20C9
		::System::Byte _padding356[0x2];
		::System::Single ESPP_lensDistortionScale_OverrideDefaultValue; // 0x20CC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_enableDistanceDistortionColorization_FieldHandleType; // 0x20D0
		::System::Boolean ESPP_enableDistanceDistortionColorization_UseIt; // 0x20D4
		::System::Byte _padding357[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_enableDistanceDistortionColorization; // 0x20D8
		::System::Boolean ESPP_enableDistanceDistortionColorization_EnableFade; // 0x20E0
		::System::Boolean ESPP_enableDistanceDistortionColorization_EnableOverrideDefaultValue; // 0x20E1
		::System::Boolean ESPP_enableDistanceDistortionColorization_OverrideDefaultValue; // 0x20E2
		::System::Byte _padding358[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceColorizationEffect_FieldHandleType; // 0x20E4
		::System::Boolean ESPP_distanceColorizationEffect_UseIt; // 0x20E8
		::System::Byte _padding359[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceColorizationEffect; // 0x20F0
		::System::Boolean ESPP_distanceColorizationEffect_EnableFade; // 0x20F8
		::System::Boolean ESPP_distanceColorizationEffect_EnableOverrideDefaultValue; // 0x20F9
		::System::Byte _padding360[0x2];
		::System::Single ESPP_distanceColorizationEffect_OverrideDefaultValue; // 0x20FC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionTexture_FieldHandleType; // 0x2100
		::System::Byte _padding361[0x4];
		::UnityEngine::Texture* ESPP_distanceDistortionTexture; // 0x2108
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceColorizeTexture_FieldHandleType; // 0x2110
		::System::Byte _padding362[0x4];
		::UnityEngine::Texture* ESPP_distanceColorizeTexture; // 0x2118
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionStart_FieldHandleType; // 0x2120
		::System::Boolean ESPP_distanceDistortionStart_UseIt; // 0x2124
		::System::Byte _padding363[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionStart; // 0x2128
		::System::Boolean ESPP_distanceDistortionStart_EnableFade; // 0x2130
		::System::Boolean ESPP_distanceDistortionStart_EnableOverrideDefaultValue; // 0x2131
		::System::Byte _padding364[0x2];
		::System::Single ESPP_distanceDistortionStart_OverrideDefaultValue; // 0x2134
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionEnd_FieldHandleType; // 0x2138
		::System::Boolean ESPP_distanceDistortionEnd_UseIt; // 0x213C
		::System::Byte _padding365[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionEnd; // 0x2140
		::System::Boolean ESPP_distanceDistortionEnd_EnableFade; // 0x2148
		::System::Boolean ESPP_distanceDistortionEnd_EnableOverrideDefaultValue; // 0x2149
		::System::Byte _padding366[0x2];
		::System::Single ESPP_distanceDistortionEnd_OverrideDefaultValue; // 0x214C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionFadeRange_FieldHandleType; // 0x2150
		::System::Boolean ESPP_distanceDistortionFadeRange_UseIt; // 0x2154
		::System::Byte _padding367[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionFadeRange; // 0x2158
		::System::Boolean ESPP_distanceDistortionFadeRange_EnableFade; // 0x2160
		::System::Boolean ESPP_distanceDistortionFadeRange_EnableOverrideDefaultValue; // 0x2161
		::System::Byte _padding368[0x2];
		::System::Single ESPP_distanceDistortionFadeRange_OverrideDefaultValue; // 0x2164
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionHeightStart_FieldHandleType; // 0x2168
		::System::Boolean ESPP_distanceDistortionHeightStart_UseIt; // 0x216C
		::System::Byte _padding369[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionHeightStart; // 0x2170
		::System::Boolean ESPP_distanceDistortionHeightStart_EnableFade; // 0x2178
		::System::Boolean ESPP_distanceDistortionHeightStart_EnableOverrideDefaultValue; // 0x2179
		::System::Byte _padding370[0x2];
		::System::Single ESPP_distanceDistortionHeightStart_OverrideDefaultValue; // 0x217C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionHeightEnd_FieldHandleType; // 0x2180
		::System::Boolean ESPP_distanceDistortionHeightEnd_UseIt; // 0x2184
		::System::Byte _padding371[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionHeightEnd; // 0x2188
		::System::Boolean ESPP_distanceDistortionHeightEnd_EnableFade; // 0x2190
		::System::Boolean ESPP_distanceDistortionHeightEnd_EnableOverrideDefaultValue; // 0x2191
		::System::Byte _padding372[0x2];
		::System::Single ESPP_distanceDistortionHeightEnd_OverrideDefaultValue; // 0x2194
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionHeightFadeRange_FieldHandleType; // 0x2198
		::System::Boolean ESPP_distanceDistortionHeightFadeRange_UseIt; // 0x219C
		::System::Byte _padding373[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionHeightFadeRange; // 0x21A0
		::System::Boolean ESPP_distanceDistortionHeightFadeRange_EnableFade; // 0x21A8
		::System::Boolean ESPP_distanceDistortionHeightFadeRange_EnableOverrideDefaultValue; // 0x21A9
		::System::Byte _padding374[0x2];
		::System::Single ESPP_distanceDistortionHeightFadeRange_OverrideDefaultValue; // 0x21AC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionOffsetSpeed_FieldHandleType; // 0x21B0
		::System::Boolean ESPP_distanceDistortionOffsetSpeed_UseIt; // 0x21B4
		::System::Byte _padding375[0x3];
		::MoleMole::EffectSimulate::Vector3KeyframeCurve* ESPP_distanceDistortionOffsetSpeed; // 0x21B8
		::System::Boolean ESPP_distanceDistortionOffsetSpeed_EnableFade; // 0x21C0
		::System::Boolean ESPP_distanceDistortionOffsetSpeed_EnableOverrideDefaultValue; // 0x21C1
		::System::Byte _padding376[0x2];
		::UnityEngine::Vector3 ESPP_distanceDistortionOffsetSpeed_OverrideDefaultValue; // 0x21C4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionTiling_FieldHandleType; // 0x21D0
		::System::Boolean ESPP_distanceDistortionTiling_UseIt; // 0x21D4
		::System::Byte _padding377[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionTiling; // 0x21D8
		::System::Boolean ESPP_distanceDistortionTiling_EnableFade; // 0x21E0
		::System::Boolean ESPP_distanceDistortionTiling_EnableOverrideDefaultValue; // 0x21E1
		::System::Byte _padding378[0x2];
		::System::Single ESPP_distanceDistortionTiling_OverrideDefaultValue; // 0x21E4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionIntensity_FieldHandleType; // 0x21E8
		::System::Boolean ESPP_distanceDistortionIntensity_UseIt; // 0x21EC
		::System::Byte _padding379[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceDistortionIntensity; // 0x21F0
		::System::Boolean ESPP_distanceDistortionIntensity_EnableFade; // 0x21F8
		::System::Boolean ESPP_distanceDistortionIntensity_EnableOverrideDefaultValue; // 0x21F9
		::System::Byte _padding380[0x2];
		::System::Single ESPP_distanceDistortionIntensity_OverrideDefaultValue; // 0x21FC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceColorizationOffsetSpeed_FieldHandleType; // 0x2200
		::System::Boolean ESPP_distanceColorizationOffsetSpeed_UseIt; // 0x2204
		::System::Byte _padding381[0x3];
		::MoleMole::EffectSimulate::Vector3KeyframeCurve* ESPP_distanceColorizationOffsetSpeed; // 0x2208
		::System::Boolean ESPP_distanceColorizationOffsetSpeed_EnableFade; // 0x2210
		::System::Boolean ESPP_distanceColorizationOffsetSpeed_EnableOverrideDefaultValue; // 0x2211
		::System::Byte _padding382[0x2];
		::UnityEngine::Vector3 ESPP_distanceColorizationOffsetSpeed_OverrideDefaultValue; // 0x2214
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceColorizationTiling_FieldHandleType; // 0x2220
		::System::Boolean ESPP_distanceColorizationTiling_UseIt; // 0x2224
		::System::Byte _padding383[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distanceColorizationTiling; // 0x2228
		::System::Boolean ESPP_distanceColorizationTiling_EnableFade; // 0x2230
		::System::Boolean ESPP_distanceColorizationTiling_EnableOverrideDefaultValue; // 0x2231
		::System::Byte _padding384[0x2];
		::System::Single ESPP_distanceColorizationTiling_OverrideDefaultValue; // 0x2234
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionColor_FieldHandleType; // 0x2238
		::System::Boolean ESPP_distanceDistortionColor_UseIt; // 0x223C
		::System::Byte _padding385[0x3];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_distanceDistortionColor; // 0x2240
		::System::Boolean ESPP_distanceDistortionColor_EnableFade; // 0x2248
		::System::Boolean ESPP_distanceDistortionColor_EnableOverrideDefaultValue; // 0x2249
		::System::Byte _padding386[0x2];
		::UnityEngine::Color ESPP_distanceDistortionColor_OverrideDefaultValue; // 0x224C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distanceDistortionBlendMode_FieldHandleType; // 0x225C
		::UnityEngine::Rendering::Universal::DistanceDistortionBlendMode ESPP_distanceDistortionBlendMode; // 0x2260
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_useStencil_FieldHandleType; // 0x2264
		::System::Boolean ESPP_useStencil_UseIt; // 0x2268
		::System::Byte _padding387[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_useStencil; // 0x2270
		::System::Boolean ESPP_useStencil_EnableFade; // 0x2278
		::System::Boolean ESPP_useStencil_EnableOverrideDefaultValue; // 0x2279
		::System::Boolean ESPP_useStencil_OverrideDefaultValue; // 0x227A
		::System::Byte _padding388[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_applyBeforeUberPost_FieldHandleType; // 0x227C
		::System::Boolean ESPP_applyBeforeUberPost_UseIt; // 0x2280
		::System::Byte _padding389[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_applyBeforeUberPost; // 0x2288
		::System::Boolean ESPP_applyBeforeUberPost_EnableFade; // 0x2290
		::System::Boolean ESPP_applyBeforeUberPost_EnableOverrideDefaultValue; // 0x2291
		::System::Boolean ESPP_applyBeforeUberPost_OverrideDefaultValue; // 0x2292
		::System::Byte _padding390[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_screenSpaceGrid_FieldHandleType; // 0x2294
		::System::Boolean ESPP_screenSpaceGrid_UseIt; // 0x2298
		::System::Byte _padding391[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_screenSpaceGrid; // 0x22A0
		::System::Boolean ESPP_screenSpaceGrid_EnableFade; // 0x22A8
		::System::Boolean ESPP_screenSpaceGrid_EnableOverrideDefaultValue; // 0x22A9
		::System::Boolean ESPP_screenSpaceGrid_OverrideDefaultValue; // 0x22AA
		::System::Byte _padding392[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineScreenSpaceMaskTex_FieldHandleType; // 0x22AC
		::UnityEngine::Texture* ESPP_outlineScreenSpaceMaskTex; // 0x22B0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanCustomCenterPosition_FieldHandleType; // 0x22B8
		::System::Boolean ESPP_scanCustomCenterPosition_UseIt; // 0x22BC
		::System::Byte _padding393[0x3];
		::MoleMole::EffectSimulate::Vector3KeyframeCurve* ESPP_scanCustomCenterPosition; // 0x22C0
		::System::Boolean ESPP_scanCustomCenterPosition_EnableFade; // 0x22C8
		::System::Boolean ESPP_scanCustomCenterPosition_EnableOverrideDefaultValue; // 0x22C9
		::System::Byte _padding394[0x2];
		::UnityEngine::Vector3 ESPP_scanCustomCenterPosition_OverrideDefaultValue; // 0x22CC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineScreenSpaceMaskTexScaleOffset_FieldHandleType; // 0x22D8
		::System::Boolean ESPP_outlineScreenSpaceMaskTexScaleOffset_UseIt; // 0x22DC
		::System::Byte _padding395[0x3];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_outlineScreenSpaceMaskTexScaleOffset; // 0x22E0
		::System::Boolean ESPP_outlineScreenSpaceMaskTexScaleOffset_EnableFade; // 0x22E8
		::System::Boolean ESPP_outlineScreenSpaceMaskTexScaleOffset_EnableOverrideDefaultValue; // 0x22E9
		::System::Byte _padding396[0x2];
		::UnityEngine::Vector4 ESPP_outlineScreenSpaceMaskTexScaleOffset_OverrideDefaultValue; // 0x22EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanlineBlendMode_FieldHandleType; // 0x22FC
		::UnityEngine::Rendering::Universal::ScanlineBlendMode ESPP_scanlineBlendMode; // 0x2300
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_enable2DSpot_FieldHandleType; // 0x2304
		::System::Boolean ESPP_enable2DSpot_UseIt; // 0x2308
		::System::Byte _padding397[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_enable2DSpot; // 0x2310
		::System::Boolean ESPP_enable2DSpot_EnableFade; // 0x2318
		::System::Boolean ESPP_enable2DSpot_EnableOverrideDefaultValue; // 0x2319
		::System::Boolean ESPP_enable2DSpot_OverrideDefaultValue; // 0x231A
		::System::Byte _padding398[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_spotCenter_FieldHandleType; // 0x231C
		::System::Boolean ESPP_spotCenter_UseIt; // 0x2320
		::System::Byte _padding399[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_spotCenter; // 0x2328
		::System::Boolean ESPP_spotCenter_EnableFade; // 0x2330
		::System::Boolean ESPP_spotCenter_EnableOverrideDefaultValue; // 0x2331
		::System::Byte _padding400[0x2];
		::UnityEngine::Vector2 ESPP_spotCenter_OverrideDefaultValue; // 0x2334
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_spotRadius_FieldHandleType; // 0x233C
		::System::Boolean ESPP_spotRadius_UseIt; // 0x2340
		::System::Byte _padding401[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_spotRadius; // 0x2348
		::System::Boolean ESPP_spotRadius_EnableFade; // 0x2350
		::System::Boolean ESPP_spotRadius_EnableOverrideDefaultValue; // 0x2351
		::System::Byte _padding402[0x2];
		::System::Single ESPP_spotRadius_OverrideDefaultValue; // 0x2354
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blackIntensity_FieldHandleType; // 0x2358
		::System::Boolean ESPP_blackIntensity_UseIt; // 0x235C
		::System::Byte _padding403[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_blackIntensity; // 0x2360
		::System::Boolean ESPP_blackIntensity_EnableFade; // 0x2368
		::System::Boolean ESPP_blackIntensity_EnableOverrideDefaultValue; // 0x2369
		::System::Byte _padding404[0x2];
		::System::Single ESPP_blackIntensity_OverrideDefaultValue; // 0x236C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_overlayIntensity_FieldHandleType; // 0x2370
		::System::Boolean ESPP_overlayIntensity_UseIt; // 0x2374
		::System::Byte _padding405[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_overlayIntensity; // 0x2378
		::System::Boolean ESPP_overlayIntensity_EnableFade; // 0x2380
		::System::Boolean ESPP_overlayIntensity_EnableOverrideDefaultValue; // 0x2381
		::System::Byte _padding406[0x2];
		::System::Single ESPP_overlayIntensity_OverrideDefaultValue; // 0x2384
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_curvePower_FieldHandleType; // 0x2388
		::System::Boolean ESPP_curvePower_UseIt; // 0x238C
		::System::Byte _padding407[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_curvePower; // 0x2390
		::System::Boolean ESPP_curvePower_EnableFade; // 0x2398
		::System::Boolean ESPP_curvePower_EnableOverrideDefaultValue; // 0x2399
		::System::Byte _padding408[0x2];
		::System::Single ESPP_curvePower_OverrideDefaultValue; // 0x239C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_outlineNormalDiffThreshold_FieldHandleType; // 0x23A0
		::System::Boolean ESPP_outlineNormalDiffThreshold_UseIt; // 0x23A4
		::System::Byte _padding409[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_outlineNormalDiffThreshold; // 0x23A8
		::System::Boolean ESPP_outlineNormalDiffThreshold_EnableFade; // 0x23B0
		::System::Boolean ESPP_outlineNormalDiffThreshold_EnableOverrideDefaultValue; // 0x23B1
		::System::Byte _padding410[0x2];
		::System::Single ESPP_outlineNormalDiffThreshold_OverrideDefaultValue; // 0x23B4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_enableBlockDistortion_FieldHandleType; // 0x23B8
		::System::Boolean ESPP_enableBlockDistortion_UseIt; // 0x23BC
		::System::Byte _padding411[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_enableBlockDistortion; // 0x23C0
		::System::Boolean ESPP_enableBlockDistortion_EnableFade; // 0x23C8
		::System::Boolean ESPP_enableBlockDistortion_EnableOverrideDefaultValue; // 0x23C9
		::System::Boolean ESPP_enableBlockDistortion_OverrideDefaultValue; // 0x23CA
		::System::Byte _padding412[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionMode_FieldHandleType; // 0x23CC
		::UnityEngine::Rendering::Universal::VREffectsDistortionMode ESPP_blockDistortionMode; // 0x23D0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionTexture_FieldHandleType; // 0x23D4
		::UnityEngine::Texture* ESPP_blockDistortionTexture; // 0x23D8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionTextureST_FieldHandleType; // 0x23E0
		::System::Boolean ESPP_blockDistortionTextureST_UseIt; // 0x23E4
		::System::Byte _padding413[0x3];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockDistortionTextureST; // 0x23E8
		::System::Boolean ESPP_blockDistortionTextureST_EnableFade; // 0x23F0
		::System::Boolean ESPP_blockDistortionTextureST_EnableOverrideDefaultValue; // 0x23F1
		::System::Byte _padding414[0x2];
		::UnityEngine::Vector4 ESPP_blockDistortionTextureST_OverrideDefaultValue; // 0x23F4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionGlobalIntensity_FieldHandleType; // 0x2404
		::System::Boolean ESPP_blockDistortionGlobalIntensity_UseIt; // 0x2408
		::System::Byte _padding415[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_blockDistortionGlobalIntensity; // 0x2410
		::System::Boolean ESPP_blockDistortionGlobalIntensity_EnableFade; // 0x2418
		::System::Boolean ESPP_blockDistortionGlobalIntensity_EnableOverrideDefaultValue; // 0x2419
		::System::Byte _padding416[0x2];
		::System::Single ESPP_blockDistortionGlobalIntensity_OverrideDefaultValue; // 0x241C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionOverridePrevious_FieldHandleType; // 0x2420
		::System::Boolean ESPP_blockDistortionOverridePrevious_UseIt; // 0x2424
		::System::Byte _padding417[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_blockDistortionOverridePrevious; // 0x2428
		::System::Boolean ESPP_blockDistortionOverridePrevious_EnableFade; // 0x2430
		::System::Boolean ESPP_blockDistortionOverridePrevious_EnableOverrideDefaultValue; // 0x2431
		::System::Boolean ESPP_blockDistortionOverridePrevious_OverrideDefaultValue; // 0x2432
		::System::Byte _padding418[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionPreserveAspect_FieldHandleType; // 0x2434
		::System::Boolean ESPP_blockDistortionPreserveAspect_UseIt; // 0x2438
		::System::Byte _padding419[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_blockDistortionPreserveAspect; // 0x2440
		::System::Boolean ESPP_blockDistortionPreserveAspect_EnableFade; // 0x2448
		::System::Boolean ESPP_blockDistortionPreserveAspect_EnableOverrideDefaultValue; // 0x2449
		::System::Boolean ESPP_blockDistortionPreserveAspect_OverrideDefaultValue; // 0x244A
		::System::Byte _padding420[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distortionSourceSampleMode_FieldHandleType; // 0x244C
		::UnityEngine::Rendering::Universal::VREffectsSourceSampleMode ESPP_distortionSourceSampleMode; // 0x2450
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distortionSourceOffset0_FieldHandleType; // 0x2454
		::System::Boolean ESPP_distortionSourceOffset0_UseIt; // 0x2458
		::System::Byte _padding421[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_distortionSourceOffset0; // 0x2460
		::System::Boolean ESPP_distortionSourceOffset0_EnableFade; // 0x2468
		::System::Boolean ESPP_distortionSourceOffset0_EnableOverrideDefaultValue; // 0x2469
		::System::Byte _padding422[0x2];
		::UnityEngine::Vector2 ESPP_distortionSourceOffset0_OverrideDefaultValue; // 0x246C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distortionSourceOffset1_FieldHandleType; // 0x2474
		::System::Boolean ESPP_distortionSourceOffset1_UseIt; // 0x2478
		::System::Byte _padding423[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_distortionSourceOffset1; // 0x2480
		::System::Boolean ESPP_distortionSourceOffset1_EnableFade; // 0x2488
		::System::Boolean ESPP_distortionSourceOffset1_EnableOverrideDefaultValue; // 0x2489
		::System::Byte _padding424[0x2];
		::UnityEngine::Vector2 ESPP_distortionSourceOffset1_OverrideDefaultValue; // 0x248C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distortionSourceOffset2_FieldHandleType; // 0x2494
		::System::Boolean ESPP_distortionSourceOffset2_UseIt; // 0x2498
		::System::Byte _padding425[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_distortionSourceOffset2; // 0x24A0
		::System::Boolean ESPP_distortionSourceOffset2_EnableFade; // 0x24A8
		::System::Boolean ESPP_distortionSourceOffset2_EnableOverrideDefaultValue; // 0x24A9
		::System::Byte _padding426[0x2];
		::UnityEngine::Vector2 ESPP_distortionSourceOffset2_OverrideDefaultValue; // 0x24AC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distortionSourceOffset3_FieldHandleType; // 0x24B4
		::System::Boolean ESPP_distortionSourceOffset3_UseIt; // 0x24B8
		::System::Byte _padding427[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_distortionSourceOffset3; // 0x24C0
		::System::Boolean ESPP_distortionSourceOffset3_EnableFade; // 0x24C8
		::System::Boolean ESPP_distortionSourceOffset3_EnableOverrideDefaultValue; // 0x24C9
		::System::Byte _padding428[0x2];
		::UnityEngine::Vector2 ESPP_distortionSourceOffset3_OverrideDefaultValue; // 0x24CC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionCount_FieldHandleType; // 0x24D4
		::System::Boolean ESPP_blockDistortionCount_UseIt; // 0x24D8
		::System::Byte _padding429[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_blockDistortionCount; // 0x24E0
		::System::Boolean ESPP_blockDistortionCount_EnableFade; // 0x24E8
		::System::Boolean ESPP_blockDistortionCount_EnableOverrideDefaultValue; // 0x24E9
		::System::Byte _padding430[0x2];
		::System::Int32 ESPP_blockDistortionCount_OverrideDefaultValue; // 0x24EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect_FieldHandleType; // 0x24F0
		::System::Boolean ESPP_blockRect_UseIt; // 0x24F4
		::System::Byte _padding431[0x3];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect; // 0x24F8
		::System::Boolean ESPP_blockRect_EnableFade; // 0x2500
		::System::Boolean ESPP_blockRect_EnableOverrideDefaultValue; // 0x2501
		::System::Byte _padding432[0x2];
		::UnityEngine::Vector4 ESPP_blockRect_OverrideDefaultValue; // 0x2504
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity_FieldHandleType; // 0x2514
		::System::Boolean ESPP_blockDistortionIntensity_UseIt; // 0x2518
		::System::Byte _padding433[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity; // 0x2520
		::System::Boolean ESPP_blockDistortionIntensity_EnableFade; // 0x2528
		::System::Boolean ESPP_blockDistortionIntensity_EnableOverrideDefaultValue; // 0x2529
		::System::Byte _padding434[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity_OverrideDefaultValue; // 0x252C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect1_FieldHandleType; // 0x2534
		::System::Boolean ESPP_blockRect1_UseIt; // 0x2538
		::System::Byte _padding435[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect1; // 0x2540
		::System::Boolean ESPP_blockRect1_EnableFade; // 0x2548
		::System::Boolean ESPP_blockRect1_EnableOverrideDefaultValue; // 0x2549
		::System::Byte _padding436[0x2];
		::UnityEngine::Vector4 ESPP_blockRect1_OverrideDefaultValue; // 0x254C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity1_FieldHandleType; // 0x255C
		::System::Boolean ESPP_blockDistortionIntensity1_UseIt; // 0x2560
		::System::Byte _padding437[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity1; // 0x2568
		::System::Boolean ESPP_blockDistortionIntensity1_EnableFade; // 0x2570
		::System::Boolean ESPP_blockDistortionIntensity1_EnableOverrideDefaultValue; // 0x2571
		::System::Byte _padding438[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity1_OverrideDefaultValue; // 0x2574
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect2_FieldHandleType; // 0x257C
		::System::Boolean ESPP_blockRect2_UseIt; // 0x2580
		::System::Byte _padding439[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect2; // 0x2588
		::System::Boolean ESPP_blockRect2_EnableFade; // 0x2590
		::System::Boolean ESPP_blockRect2_EnableOverrideDefaultValue; // 0x2591
		::System::Byte _padding440[0x2];
		::UnityEngine::Vector4 ESPP_blockRect2_OverrideDefaultValue; // 0x2594
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity2_FieldHandleType; // 0x25A4
		::System::Boolean ESPP_blockDistortionIntensity2_UseIt; // 0x25A8
		::System::Byte _padding441[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity2; // 0x25B0
		::System::Boolean ESPP_blockDistortionIntensity2_EnableFade; // 0x25B8
		::System::Boolean ESPP_blockDistortionIntensity2_EnableOverrideDefaultValue; // 0x25B9
		::System::Byte _padding442[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity2_OverrideDefaultValue; // 0x25BC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect3_FieldHandleType; // 0x25C4
		::System::Boolean ESPP_blockRect3_UseIt; // 0x25C8
		::System::Byte _padding443[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect3; // 0x25D0
		::System::Boolean ESPP_blockRect3_EnableFade; // 0x25D8
		::System::Boolean ESPP_blockRect3_EnableOverrideDefaultValue; // 0x25D9
		::System::Byte _padding444[0x2];
		::UnityEngine::Vector4 ESPP_blockRect3_OverrideDefaultValue; // 0x25DC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity3_FieldHandleType; // 0x25EC
		::System::Boolean ESPP_blockDistortionIntensity3_UseIt; // 0x25F0
		::System::Byte _padding445[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity3; // 0x25F8
		::System::Boolean ESPP_blockDistortionIntensity3_EnableFade; // 0x2600
		::System::Boolean ESPP_blockDistortionIntensity3_EnableOverrideDefaultValue; // 0x2601
		::System::Byte _padding446[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity3_OverrideDefaultValue; // 0x2604
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect4_FieldHandleType; // 0x260C
		::System::Boolean ESPP_blockRect4_UseIt; // 0x2610
		::System::Byte _padding447[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect4; // 0x2618
		::System::Boolean ESPP_blockRect4_EnableFade; // 0x2620
		::System::Boolean ESPP_blockRect4_EnableOverrideDefaultValue; // 0x2621
		::System::Byte _padding448[0x2];
		::UnityEngine::Vector4 ESPP_blockRect4_OverrideDefaultValue; // 0x2624
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity4_FieldHandleType; // 0x2634
		::System::Boolean ESPP_blockDistortionIntensity4_UseIt; // 0x2638
		::System::Byte _padding449[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity4; // 0x2640
		::System::Boolean ESPP_blockDistortionIntensity4_EnableFade; // 0x2648
		::System::Boolean ESPP_blockDistortionIntensity4_EnableOverrideDefaultValue; // 0x2649
		::System::Byte _padding450[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity4_OverrideDefaultValue; // 0x264C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect5_FieldHandleType; // 0x2654
		::System::Boolean ESPP_blockRect5_UseIt; // 0x2658
		::System::Byte _padding451[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect5; // 0x2660
		::System::Boolean ESPP_blockRect5_EnableFade; // 0x2668
		::System::Boolean ESPP_blockRect5_EnableOverrideDefaultValue; // 0x2669
		::System::Byte _padding452[0x2];
		::UnityEngine::Vector4 ESPP_blockRect5_OverrideDefaultValue; // 0x266C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity5_FieldHandleType; // 0x267C
		::System::Boolean ESPP_blockDistortionIntensity5_UseIt; // 0x2680
		::System::Byte _padding453[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity5; // 0x2688
		::System::Boolean ESPP_blockDistortionIntensity5_EnableFade; // 0x2690
		::System::Boolean ESPP_blockDistortionIntensity5_EnableOverrideDefaultValue; // 0x2691
		::System::Byte _padding454[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity5_OverrideDefaultValue; // 0x2694
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect6_FieldHandleType; // 0x269C
		::System::Boolean ESPP_blockRect6_UseIt; // 0x26A0
		::System::Byte _padding455[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect6; // 0x26A8
		::System::Boolean ESPP_blockRect6_EnableFade; // 0x26B0
		::System::Boolean ESPP_blockRect6_EnableOverrideDefaultValue; // 0x26B1
		::System::Byte _padding456[0x2];
		::UnityEngine::Vector4 ESPP_blockRect6_OverrideDefaultValue; // 0x26B4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity6_FieldHandleType; // 0x26C4
		::System::Boolean ESPP_blockDistortionIntensity6_UseIt; // 0x26C8
		::System::Byte _padding457[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity6; // 0x26D0
		::System::Boolean ESPP_blockDistortionIntensity6_EnableFade; // 0x26D8
		::System::Boolean ESPP_blockDistortionIntensity6_EnableOverrideDefaultValue; // 0x26D9
		::System::Byte _padding458[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity6_OverrideDefaultValue; // 0x26DC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect7_FieldHandleType; // 0x26E4
		::System::Boolean ESPP_blockRect7_UseIt; // 0x26E8
		::System::Byte _padding459[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect7; // 0x26F0
		::System::Boolean ESPP_blockRect7_EnableFade; // 0x26F8
		::System::Boolean ESPP_blockRect7_EnableOverrideDefaultValue; // 0x26F9
		::System::Byte _padding460[0x2];
		::UnityEngine::Vector4 ESPP_blockRect7_OverrideDefaultValue; // 0x26FC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity7_FieldHandleType; // 0x270C
		::System::Boolean ESPP_blockDistortionIntensity7_UseIt; // 0x2710
		::System::Byte _padding461[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity7; // 0x2718
		::System::Boolean ESPP_blockDistortionIntensity7_EnableFade; // 0x2720
		::System::Boolean ESPP_blockDistortionIntensity7_EnableOverrideDefaultValue; // 0x2721
		::System::Byte _padding462[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity7_OverrideDefaultValue; // 0x2724
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect8_FieldHandleType; // 0x272C
		::System::Boolean ESPP_blockRect8_UseIt; // 0x2730
		::System::Byte _padding463[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect8; // 0x2738
		::System::Boolean ESPP_blockRect8_EnableFade; // 0x2740
		::System::Boolean ESPP_blockRect8_EnableOverrideDefaultValue; // 0x2741
		::System::Byte _padding464[0x2];
		::UnityEngine::Vector4 ESPP_blockRect8_OverrideDefaultValue; // 0x2744
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity8_FieldHandleType; // 0x2754
		::System::Boolean ESPP_blockDistortionIntensity8_UseIt; // 0x2758
		::System::Byte _padding465[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity8; // 0x2760
		::System::Boolean ESPP_blockDistortionIntensity8_EnableFade; // 0x2768
		::System::Boolean ESPP_blockDistortionIntensity8_EnableOverrideDefaultValue; // 0x2769
		::System::Byte _padding466[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity8_OverrideDefaultValue; // 0x276C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect9_FieldHandleType; // 0x2774
		::System::Boolean ESPP_blockRect9_UseIt; // 0x2778
		::System::Byte _padding467[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect9; // 0x2780
		::System::Boolean ESPP_blockRect9_EnableFade; // 0x2788
		::System::Boolean ESPP_blockRect9_EnableOverrideDefaultValue; // 0x2789
		::System::Byte _padding468[0x2];
		::UnityEngine::Vector4 ESPP_blockRect9_OverrideDefaultValue; // 0x278C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity9_FieldHandleType; // 0x279C
		::System::Boolean ESPP_blockDistortionIntensity9_UseIt; // 0x27A0
		::System::Byte _padding469[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity9; // 0x27A8
		::System::Boolean ESPP_blockDistortionIntensity9_EnableFade; // 0x27B0
		::System::Boolean ESPP_blockDistortionIntensity9_EnableOverrideDefaultValue; // 0x27B1
		::System::Byte _padding470[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity9_OverrideDefaultValue; // 0x27B4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect10_FieldHandleType; // 0x27BC
		::System::Boolean ESPP_blockRect10_UseIt; // 0x27C0
		::System::Byte _padding471[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect10; // 0x27C8
		::System::Boolean ESPP_blockRect10_EnableFade; // 0x27D0
		::System::Boolean ESPP_blockRect10_EnableOverrideDefaultValue; // 0x27D1
		::System::Byte _padding472[0x2];
		::UnityEngine::Vector4 ESPP_blockRect10_OverrideDefaultValue; // 0x27D4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity10_FieldHandleType; // 0x27E4
		::System::Boolean ESPP_blockDistortionIntensity10_UseIt; // 0x27E8
		::System::Byte _padding473[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity10; // 0x27F0
		::System::Boolean ESPP_blockDistortionIntensity10_EnableFade; // 0x27F8
		::System::Boolean ESPP_blockDistortionIntensity10_EnableOverrideDefaultValue; // 0x27F9
		::System::Byte _padding474[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity10_OverrideDefaultValue; // 0x27FC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect11_FieldHandleType; // 0x2804
		::System::Boolean ESPP_blockRect11_UseIt; // 0x2808
		::System::Byte _padding475[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect11; // 0x2810
		::System::Boolean ESPP_blockRect11_EnableFade; // 0x2818
		::System::Boolean ESPP_blockRect11_EnableOverrideDefaultValue; // 0x2819
		::System::Byte _padding476[0x2];
		::UnityEngine::Vector4 ESPP_blockRect11_OverrideDefaultValue; // 0x281C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity11_FieldHandleType; // 0x282C
		::System::Boolean ESPP_blockDistortionIntensity11_UseIt; // 0x2830
		::System::Byte _padding477[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity11; // 0x2838
		::System::Boolean ESPP_blockDistortionIntensity11_EnableFade; // 0x2840
		::System::Boolean ESPP_blockDistortionIntensity11_EnableOverrideDefaultValue; // 0x2841
		::System::Byte _padding478[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity11_OverrideDefaultValue; // 0x2844
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect12_FieldHandleType; // 0x284C
		::System::Boolean ESPP_blockRect12_UseIt; // 0x2850
		::System::Byte _padding479[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect12; // 0x2858
		::System::Boolean ESPP_blockRect12_EnableFade; // 0x2860
		::System::Boolean ESPP_blockRect12_EnableOverrideDefaultValue; // 0x2861
		::System::Byte _padding480[0x2];
		::UnityEngine::Vector4 ESPP_blockRect12_OverrideDefaultValue; // 0x2864
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity12_FieldHandleType; // 0x2874
		::System::Boolean ESPP_blockDistortionIntensity12_UseIt; // 0x2878
		::System::Byte _padding481[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity12; // 0x2880
		::System::Boolean ESPP_blockDistortionIntensity12_EnableFade; // 0x2888
		::System::Boolean ESPP_blockDistortionIntensity12_EnableOverrideDefaultValue; // 0x2889
		::System::Byte _padding482[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity12_OverrideDefaultValue; // 0x288C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect13_FieldHandleType; // 0x2894
		::System::Boolean ESPP_blockRect13_UseIt; // 0x2898
		::System::Byte _padding483[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect13; // 0x28A0
		::System::Boolean ESPP_blockRect13_EnableFade; // 0x28A8
		::System::Boolean ESPP_blockRect13_EnableOverrideDefaultValue; // 0x28A9
		::System::Byte _padding484[0x2];
		::UnityEngine::Vector4 ESPP_blockRect13_OverrideDefaultValue; // 0x28AC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity13_FieldHandleType; // 0x28BC
		::System::Boolean ESPP_blockDistortionIntensity13_UseIt; // 0x28C0
		::System::Byte _padding485[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity13; // 0x28C8
		::System::Boolean ESPP_blockDistortionIntensity13_EnableFade; // 0x28D0
		::System::Boolean ESPP_blockDistortionIntensity13_EnableOverrideDefaultValue; // 0x28D1
		::System::Byte _padding486[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity13_OverrideDefaultValue; // 0x28D4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect14_FieldHandleType; // 0x28DC
		::System::Boolean ESPP_blockRect14_UseIt; // 0x28E0
		::System::Byte _padding487[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect14; // 0x28E8
		::System::Boolean ESPP_blockRect14_EnableFade; // 0x28F0
		::System::Boolean ESPP_blockRect14_EnableOverrideDefaultValue; // 0x28F1
		::System::Byte _padding488[0x2];
		::UnityEngine::Vector4 ESPP_blockRect14_OverrideDefaultValue; // 0x28F4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity14_FieldHandleType; // 0x2904
		::System::Boolean ESPP_blockDistortionIntensity14_UseIt; // 0x2908
		::System::Byte _padding489[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity14; // 0x2910
		::System::Boolean ESPP_blockDistortionIntensity14_EnableFade; // 0x2918
		::System::Boolean ESPP_blockDistortionIntensity14_EnableOverrideDefaultValue; // 0x2919
		::System::Byte _padding490[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity14_OverrideDefaultValue; // 0x291C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockRect15_FieldHandleType; // 0x2924
		::System::Boolean ESPP_blockRect15_UseIt; // 0x2928
		::System::Byte _padding491[0x7];
		::MoleMole::EffectSimulate::Vector4KeyframeCurve* ESPP_blockRect15; // 0x2930
		::System::Boolean ESPP_blockRect15_EnableFade; // 0x2938
		::System::Boolean ESPP_blockRect15_EnableOverrideDefaultValue; // 0x2939
		::System::Byte _padding492[0x2];
		::UnityEngine::Vector4 ESPP_blockRect15_OverrideDefaultValue; // 0x293C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blockDistortionIntensity15_FieldHandleType; // 0x294C
		::System::Boolean ESPP_blockDistortionIntensity15_UseIt; // 0x2950
		::System::Byte _padding493[0x7];
		::MoleMole::EffectSimulate::Vector2KeyframeCurve* ESPP_blockDistortionIntensity15; // 0x2958
		::System::Boolean ESPP_blockDistortionIntensity15_EnableFade; // 0x2960
		::System::Boolean ESPP_blockDistortionIntensity15_EnableOverrideDefaultValue; // 0x2961
		::System::Byte _padding494[0x2];
		::UnityEngine::Vector2 ESPP_blockDistortionIntensity15_OverrideDefaultValue; // 0x2964
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart0Soft_FieldHandleType; // 0x296C
		::System::Single ESPP_scanStart0Soft; // 0x2970
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd0Soft_FieldHandleType; // 0x2974
		::System::Single ESPP_scanEnd0Soft; // 0x2978
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart1Soft_FieldHandleType; // 0x297C
		::System::Single ESPP_scanStart1Soft; // 0x2980
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd1Soft_FieldHandleType; // 0x2984
		::System::Single ESPP_scanEnd1Soft; // 0x2988
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart2Soft_FieldHandleType; // 0x298C
		::System::Single ESPP_scanStart2Soft; // 0x2990
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd2Soft_FieldHandleType; // 0x2994
		::System::Single ESPP_scanEnd2Soft; // 0x2998
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanStart3Soft_FieldHandleType; // 0x299C
		::System::Single ESPP_scanStart3Soft; // 0x29A0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_scanEnd3Soft_FieldHandleType; // 0x29A4
		::System::Single ESPP_scanEnd3Soft; // 0x29A8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void BHDOCPJKCHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSVREFFECTS_BHDOCPJKCHG_OFFSET))(this);
		}
	};
}
