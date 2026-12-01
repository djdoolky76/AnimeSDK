#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofAccumulator.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofDebugView.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofFocalLengthSource.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofPostfilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofScatterMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofBlurQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofDebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderConfig.h"

namespace MoleMole::Config { class ConfigDepthOfFieldEffects; }
namespace MoleMole::EffectSimulate { class BoolKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1D8C7000)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1D8D4130)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1D8C21E0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1D8DB050)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1D8C31C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1D8C39F0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D8C85A0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1D8D81B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1D8C31D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DDEF0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessDepthOfField_TypeDefinitionIndex = 52225;

	class ESPostProcessDepthOfField
	{
	public:
		::MoleMole::Config::ConfigDepthOfFieldEffects* m_stAsset; // 0xB0
		::UnityEngine::Rendering::Universal::DepthOfFieldMode _DefaultMode; // 0xB8
		::System::Single _DefaultGaussianStart; // 0xBC
		::System::Single _DefaultGaussianEnd; // 0xC0
		::System::Single _DefaultGaussianMaxRadius; // 0xC4
		::System::Boolean _DefaultHighQualitySampling; // 0xC8
		::System::Byte _padding0[0x3];
		::System::Single _DefaultFocusDistance; // 0xCC
		::System::Single _DefaultFocalLength; // 0xD0
		::System::Single _DefaultAperture; // 0xD4
		::System::Int32 _DefaultBladeCount; // 0xD8
		::System::Single _DefaultBladeCurvature; // 0xDC
		::System::Single _DefaultBladeRotation; // 0xE0
		::UnityEngine::Rendering::Universal::DepthOfFieldMode _VolDefault_mode; // 0xE4
		::UnityEngine::Rendering::Universal::DofDebugMode _VolDefault_debugMode; // 0xE8
		::System::Single _VolDefault_gaussianStart; // 0xEC
		::System::Single _VolDefault_gaussianEnd; // 0xF0
		::System::Single _VolDefault_gaussianMaxRadius; // 0xF4
		::System::Boolean _VolDefault_highQualitySampling; // 0xF8
		::System::Byte _padding1[0x3];
		::System::Single _VolDefault_focusDistance; // 0xFC
		::System::Single _VolDefault_focalLength; // 0x100
		::System::Single _VolDefault_aperture; // 0x104
		::System::Int32 _VolDefault_bladeCount; // 0x108
		::System::Single _VolDefault_bladeCurvature; // 0x10C
		::System::Single _VolDefault_bladeRotation; // 0x110
		::System::Boolean _VolDefault_discardNearCoc; // 0x114
		::System::Boolean _VolDefault_forceNoDefaultDof; // 0x115
		::System::Byte _padding2[0x2];
		::UnityEngine::Rendering::Universal::DofBlurQuality _VolDefault_blurQuality; // 0x118
		::System::Boolean _VolDefault_highQualityBokeh; // 0x11C
		::System::Boolean _VolDefault_resolutionAdaptiveBokeh; // 0x11D
		::System::Byte _padding3[0x2];
		::UnityEngine::Rendering::Universal::DofOrderConfig _VolDefault_dofOrderConfig; // 0x120
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource _VolDefault_ueFocalLengthSource; // 0x124
		::System::Single _VolDefault_ueSensorWidth; // 0x128
		::System::Single _VolDefault_ueMinFstop; // 0x12C
		::System::Int32 _VolDefault_ueBladeCount; // 0x130
		::System::Single _VolDefault_ueDepthBlurAmount; // 0x134
		::System::Single _VolDefault_ueDepthBlurRadius; // 0x138
		::UnityEngine::Rendering::Universal::DiaphragmDofQuality _VolDefault_ueQuality; // 0x13C
		::System::Int32 _VolDefault_ueRingCount; // 0x140
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator _VolDefault_ueAccumulator; // 0x144
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter _VolDefault_uePostfilter; // 0x148
		::System::Boolean _VolDefault_ueGatherBokeh; // 0x14C
		::System::Byte _padding4[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode _VolDefault_ueForegroundScatter; // 0x150
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode _VolDefault_ueBackgroundScatter; // 0x154
		::System::Boolean _VolDefault_ueScatterBokeh; // 0x158
		::System::Byte _padding5[0x3];
		::System::Single _VolDefault_ueMaxSpriteRatio; // 0x15C
		::System::Single _VolDefault_ueScatterMinCocRadius; // 0x160
		::System::Single _VolDefault_ueNeighborCompareMaxColor; // 0x164
		::System::Single _VolDefault_ueScatterExposureScale; // 0x168
		::System::Int32 _VolDefault_ueRecombineQuality; // 0x16C
		::System::Boolean _VolDefault_ueRecombineBokeh; // 0x170
		::System::Byte _padding6[0x3];
		::System::Single _VolDefault_ueMinFullresBlurRadius; // 0x174
		::System::Boolean _VolDefault_ueTemporalHighQuality; // 0x178
		::System::Byte _padding7[0x3];
		::System::Single _VolDefault_ueMaxForegroundRadius; // 0x17C
		::System::Single _VolDefault_ueMaxBackgroundRadius; // 0x180
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView _VolDefault_ueDebugView; // 0x184
		::System::Boolean _VolPreVal_mode_overrideState; // 0x188
		::System::Byte _padding8[0x3];
		::UnityEngine::Rendering::Universal::DepthOfFieldMode _VolPreVal_mode; // 0x18C
		::System::Boolean _VolPreVal_debugMode_overrideState; // 0x190
		::System::Byte _padding9[0x3];
		::UnityEngine::Rendering::Universal::DofDebugMode _VolPreVal_debugMode; // 0x194
		::System::Boolean _VolPreVal_gaussianStart_overrideState; // 0x198
		::System::Byte _padding10[0x3];
		::System::Single _VolPreVal_gaussianStart; // 0x19C
		::System::Boolean _VolPreVal_gaussianEnd_overrideState; // 0x1A0
		::System::Byte _padding11[0x3];
		::System::Single _VolPreVal_gaussianEnd; // 0x1A4
		::System::Boolean _VolPreVal_gaussianMaxRadius_overrideState; // 0x1A8
		::System::Byte _padding12[0x3];
		::System::Single _VolPreVal_gaussianMaxRadius; // 0x1AC
		::System::Boolean _VolPreVal_highQualitySampling_overrideState; // 0x1B0
		::System::Boolean _VolPreVal_highQualitySampling; // 0x1B1
		::System::Boolean _VolPreVal_focusDistance_overrideState; // 0x1B2
		::System::Byte _padding13[0x1];
		::System::Single _VolPreVal_focusDistance; // 0x1B4
		::System::Boolean _VolPreVal_focalLength_overrideState; // 0x1B8
		::System::Byte _padding14[0x3];
		::System::Single _VolPreVal_focalLength; // 0x1BC
		::System::Boolean _VolPreVal_aperture_overrideState; // 0x1C0
		::System::Byte _padding15[0x3];
		::System::Single _VolPreVal_aperture; // 0x1C4
		::System::Boolean _VolPreVal_bladeCount_overrideState; // 0x1C8
		::System::Byte _padding16[0x3];
		::System::Int32 _VolPreVal_bladeCount; // 0x1CC
		::System::Boolean _VolPreVal_bladeCurvature_overrideState; // 0x1D0
		::System::Byte _padding17[0x3];
		::System::Single _VolPreVal_bladeCurvature; // 0x1D4
		::System::Boolean _VolPreVal_bladeRotation_overrideState; // 0x1D8
		::System::Byte _padding18[0x3];
		::System::Single _VolPreVal_bladeRotation; // 0x1DC
		::System::Boolean _VolPreVal_discardNearCoc_overrideState; // 0x1E0
		::System::Boolean _VolPreVal_discardNearCoc; // 0x1E1
		::System::Boolean _VolPreVal_forceNoDefaultDof_overrideState; // 0x1E2
		::System::Boolean _VolPreVal_forceNoDefaultDof; // 0x1E3
		::System::Boolean _VolPreVal_blurQuality_overrideState; // 0x1E4
		::System::Byte _padding19[0x3];
		::UnityEngine::Rendering::Universal::DofBlurQuality _VolPreVal_blurQuality; // 0x1E8
		::System::Boolean _VolPreVal_highQualityBokeh_overrideState; // 0x1EC
		::System::Boolean _VolPreVal_highQualityBokeh; // 0x1ED
		::System::Boolean _VolPreVal_resolutionAdaptiveBokeh_overrideState; // 0x1EE
		::System::Boolean _VolPreVal_resolutionAdaptiveBokeh; // 0x1EF
		::System::Boolean _VolPreVal_dofOrderConfig_overrideState; // 0x1F0
		::System::Byte _padding20[0x3];
		::UnityEngine::Rendering::Universal::DofOrderConfig _VolPreVal_dofOrderConfig; // 0x1F4
		::System::Boolean _VolPreVal_ueFocalLengthSource_overrideState; // 0x1F8
		::System::Byte _padding21[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource _VolPreVal_ueFocalLengthSource; // 0x1FC
		::System::Boolean _VolPreVal_ueSensorWidth_overrideState; // 0x200
		::System::Byte _padding22[0x3];
		::System::Single _VolPreVal_ueSensorWidth; // 0x204
		::System::Boolean _VolPreVal_ueMinFstop_overrideState; // 0x208
		::System::Byte _padding23[0x3];
		::System::Single _VolPreVal_ueMinFstop; // 0x20C
		::System::Boolean _VolPreVal_ueBladeCount_overrideState; // 0x210
		::System::Byte _padding24[0x3];
		::System::Int32 _VolPreVal_ueBladeCount; // 0x214
		::System::Boolean _VolPreVal_ueDepthBlurAmount_overrideState; // 0x218
		::System::Byte _padding25[0x3];
		::System::Single _VolPreVal_ueDepthBlurAmount; // 0x21C
		::System::Boolean _VolPreVal_ueDepthBlurRadius_overrideState; // 0x220
		::System::Byte _padding26[0x3];
		::System::Single _VolPreVal_ueDepthBlurRadius; // 0x224
		::System::Boolean _VolPreVal_ueQuality_overrideState; // 0x228
		::System::Byte _padding27[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofQuality _VolPreVal_ueQuality; // 0x22C
		::System::Boolean _VolPreVal_ueRingCount_overrideState; // 0x230
		::System::Byte _padding28[0x3];
		::System::Int32 _VolPreVal_ueRingCount; // 0x234
		::System::Boolean _VolPreVal_ueAccumulator_overrideState; // 0x238
		::System::Byte _padding29[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator _VolPreVal_ueAccumulator; // 0x23C
		::System::Boolean _VolPreVal_uePostfilter_overrideState; // 0x240
		::System::Byte _padding30[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter _VolPreVal_uePostfilter; // 0x244
		::System::Boolean _VolPreVal_ueGatherBokeh_overrideState; // 0x248
		::System::Boolean _VolPreVal_ueGatherBokeh; // 0x249
		::System::Boolean _VolPreVal_ueForegroundScatter_overrideState; // 0x24A
		::System::Byte _padding31[0x1];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode _VolPreVal_ueForegroundScatter; // 0x24C
		::System::Boolean _VolPreVal_ueBackgroundScatter_overrideState; // 0x250
		::System::Byte _padding32[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode _VolPreVal_ueBackgroundScatter; // 0x254
		::System::Boolean _VolPreVal_ueScatterBokeh_overrideState; // 0x258
		::System::Boolean _VolPreVal_ueScatterBokeh; // 0x259
		::System::Boolean _VolPreVal_ueMaxSpriteRatio_overrideState; // 0x25A
		::System::Byte _padding33[0x1];
		::System::Single _VolPreVal_ueMaxSpriteRatio; // 0x25C
		::System::Boolean _VolPreVal_ueScatterMinCocRadius_overrideState; // 0x260
		::System::Byte _padding34[0x3];
		::System::Single _VolPreVal_ueScatterMinCocRadius; // 0x264
		::System::Boolean _VolPreVal_ueNeighborCompareMaxColor_overrideState; // 0x268
		::System::Byte _padding35[0x3];
		::System::Single _VolPreVal_ueNeighborCompareMaxColor; // 0x26C
		::System::Boolean _VolPreVal_ueScatterExposureScale_overrideState; // 0x270
		::System::Byte _padding36[0x3];
		::System::Single _VolPreVal_ueScatterExposureScale; // 0x274
		::System::Boolean _VolPreVal_ueRecombineQuality_overrideState; // 0x278
		::System::Byte _padding37[0x3];
		::System::Int32 _VolPreVal_ueRecombineQuality; // 0x27C
		::System::Boolean _VolPreVal_ueRecombineBokeh_overrideState; // 0x280
		::System::Boolean _VolPreVal_ueRecombineBokeh; // 0x281
		::System::Boolean _VolPreVal_ueMinFullresBlurRadius_overrideState; // 0x282
		::System::Byte _padding38[0x1];
		::System::Single _VolPreVal_ueMinFullresBlurRadius; // 0x284
		::System::Boolean _VolPreVal_ueTemporalHighQuality_overrideState; // 0x288
		::System::Boolean _VolPreVal_ueTemporalHighQuality; // 0x289
		::System::Boolean _VolPreVal_ueMaxForegroundRadius_overrideState; // 0x28A
		::System::Byte _padding39[0x1];
		::System::Single _VolPreVal_ueMaxForegroundRadius; // 0x28C
		::System::Boolean _VolPreVal_ueMaxBackgroundRadius_overrideState; // 0x290
		::System::Byte _padding40[0x3];
		::System::Single _VolPreVal_ueMaxBackgroundRadius; // 0x294
		::System::Boolean _VolPreVal_ueDebugView_overrideState; // 0x298
		::System::Byte _padding41[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView _VolPreVal_ueDebugView; // 0x29C
		::System::Single _TimelineCurveFirstVal_gaussianStart; // 0x2A0
		::System::Single _TimelineCurveLastVal_gaussianStart; // 0x2A4
		::System::Single _TimelineCurveFirstVal_gaussianEnd; // 0x2A8
		::System::Single _TimelineCurveLastVal_gaussianEnd; // 0x2AC
		::System::Single _TimelineCurveFirstVal_gaussianMaxRadius; // 0x2B0
		::System::Single _TimelineCurveLastVal_gaussianMaxRadius; // 0x2B4
		::System::Single _TimelineCurveFirstVal_focusDistance; // 0x2B8
		::System::Single _TimelineCurveLastVal_focusDistance; // 0x2BC
		::System::Single _TimelineCurveFirstVal_focalLength; // 0x2C0
		::System::Single _TimelineCurveLastVal_focalLength; // 0x2C4
		::System::Single _TimelineCurveFirstVal_aperture; // 0x2C8
		::System::Single _TimelineCurveLastVal_aperture; // 0x2CC
		::System::Int32 _TimelineCurveFirstVal_bladeCount; // 0x2D0
		::System::Int32 _TimelineCurveLastVal_bladeCount; // 0x2D4
		::System::Single _TimelineCurveFirstVal_bladeCurvature; // 0x2D8
		::System::Single _TimelineCurveLastVal_bladeCurvature; // 0x2DC
		::System::Single _TimelineCurveFirstVal_bladeRotation; // 0x2E0
		::System::Single _TimelineCurveLastVal_bladeRotation; // 0x2E4
		::System::Boolean _TimelineCurveFirstVal_discardNearCoc; // 0x2E8
		::System::Boolean _TimelineCurveLastVal_discardNearCoc; // 0x2E9
		::System::Boolean _TimelineCurveFirstVal_forceNoDefaultDof; // 0x2EA
		::System::Boolean _TimelineCurveLastVal_forceNoDefaultDof; // 0x2EB
		::System::Boolean _TimelineCurveFirstVal_highQualityBokeh; // 0x2EC
		::System::Boolean _TimelineCurveLastVal_highQualityBokeh; // 0x2ED
		::System::Boolean _TimelineCurveFirstVal_resolutionAdaptiveBokeh; // 0x2EE
		::System::Boolean _TimelineCurveLastVal_resolutionAdaptiveBokeh; // 0x2EF
		::System::Single _TimelineCurveFirstVal_ueSensorWidth; // 0x2F0
		::System::Single _TimelineCurveLastVal_ueSensorWidth; // 0x2F4
		::System::Single _TimelineCurveFirstVal_ueMinFstop; // 0x2F8
		::System::Single _TimelineCurveLastVal_ueMinFstop; // 0x2FC
		::System::Int32 _TimelineCurveFirstVal_ueBladeCount; // 0x300
		::System::Int32 _TimelineCurveLastVal_ueBladeCount; // 0x304
		::System::Single _TimelineCurveFirstVal_ueDepthBlurAmount; // 0x308
		::System::Single _TimelineCurveLastVal_ueDepthBlurAmount; // 0x30C
		::System::Single _TimelineCurveFirstVal_ueDepthBlurRadius; // 0x310
		::System::Single _TimelineCurveLastVal_ueDepthBlurRadius; // 0x314
		::System::Int32 _TimelineCurveFirstVal_ueRingCount; // 0x318
		::System::Int32 _TimelineCurveLastVal_ueRingCount; // 0x31C
		::System::Boolean _TimelineCurveFirstVal_ueGatherBokeh; // 0x320
		::System::Boolean _TimelineCurveLastVal_ueGatherBokeh; // 0x321
		::System::Boolean _TimelineCurveFirstVal_ueScatterBokeh; // 0x322
		::System::Boolean _TimelineCurveLastVal_ueScatterBokeh; // 0x323
		::System::Single _TimelineCurveFirstVal_ueMaxSpriteRatio; // 0x324
		::System::Single _TimelineCurveLastVal_ueMaxSpriteRatio; // 0x328
		::System::Single _TimelineCurveFirstVal_ueScatterMinCocRadius; // 0x32C
		::System::Single _TimelineCurveLastVal_ueScatterMinCocRadius; // 0x330
		::System::Single _TimelineCurveFirstVal_ueNeighborCompareMaxColor; // 0x334
		::System::Single _TimelineCurveLastVal_ueNeighborCompareMaxColor; // 0x338
		::System::Single _TimelineCurveFirstVal_ueScatterExposureScale; // 0x33C
		::System::Single _TimelineCurveLastVal_ueScatterExposureScale; // 0x340
		::System::Int32 _TimelineCurveFirstVal_ueRecombineQuality; // 0x344
		::System::Int32 _TimelineCurveLastVal_ueRecombineQuality; // 0x348
		::System::Boolean _TimelineCurveFirstVal_ueRecombineBokeh; // 0x34C
		::System::Boolean _TimelineCurveLastVal_ueRecombineBokeh; // 0x34D
		::System::Byte _padding42[0x2];
		::System::Single _TimelineCurveFirstVal_ueMinFullresBlurRadius; // 0x350
		::System::Single _TimelineCurveLastVal_ueMinFullresBlurRadius; // 0x354
		::System::Boolean _TimelineCurveFirstVal_ueTemporalHighQuality; // 0x358
		::System::Boolean _TimelineCurveLastVal_ueTemporalHighQuality; // 0x359
		::System::Byte _padding43[0x2];
		::System::Single _TimelineCurveFirstVal_ueMaxForegroundRadius; // 0x35C
		::System::Single _TimelineCurveLastVal_ueMaxForegroundRadius; // 0x360
		::System::Single _TimelineCurveFirstVal_ueMaxBackgroundRadius; // 0x364
		::System::Single _TimelineCurveLastVal_ueMaxBackgroundRadius; // 0x368
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_mode_FieldHandleType; // 0x36C
		::UnityEngine::Rendering::Universal::DepthOfFieldMode ESPP_mode; // 0x370
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_debugMode_FieldHandleType; // 0x374
		::UnityEngine::Rendering::Universal::DofDebugMode ESPP_debugMode; // 0x378
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gaussianStart_FieldHandleType; // 0x37C
		::System::Boolean ESPP_gaussianStart_UseIt; // 0x380
		::System::Byte _padding44[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_gaussianStart; // 0x388
		::System::Boolean ESPP_gaussianStart_EnableFade; // 0x390
		::System::Boolean ESPP_gaussianStart_EnableOverrideDefaultValue; // 0x391
		::System::Byte _padding45[0x2];
		::System::Single ESPP_gaussianStart_OverrideDefaultValue; // 0x394
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gaussianEnd_FieldHandleType; // 0x398
		::System::Boolean ESPP_gaussianEnd_UseIt; // 0x39C
		::System::Byte _padding46[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_gaussianEnd; // 0x3A0
		::System::Boolean ESPP_gaussianEnd_EnableFade; // 0x3A8
		::System::Boolean ESPP_gaussianEnd_EnableOverrideDefaultValue; // 0x3A9
		::System::Byte _padding47[0x2];
		::System::Single ESPP_gaussianEnd_OverrideDefaultValue; // 0x3AC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_gaussianMaxRadius_FieldHandleType; // 0x3B0
		::System::Boolean ESPP_gaussianMaxRadius_UseIt; // 0x3B4
		::System::Byte _padding48[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_gaussianMaxRadius; // 0x3B8
		::System::Boolean ESPP_gaussianMaxRadius_EnableFade; // 0x3C0
		::System::Boolean ESPP_gaussianMaxRadius_EnableOverrideDefaultValue; // 0x3C1
		::System::Byte _padding49[0x2];
		::System::Single ESPP_gaussianMaxRadius_OverrideDefaultValue; // 0x3C4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_highQualitySampling_FieldHandleType; // 0x3C8
		::System::Boolean ESPP_highQualitySampling; // 0x3CC
		::System::Byte _padding50[0x3];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_focusDistance_FieldHandleType; // 0x3D0
		::System::Boolean ESPP_focusDistance_UseIt; // 0x3D4
		::System::Byte _padding51[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_focusDistance; // 0x3D8
		::System::Boolean ESPP_focusDistance_EnableFade; // 0x3E0
		::System::Boolean ESPP_focusDistance_EnableOverrideDefaultValue; // 0x3E1
		::System::Byte _padding52[0x2];
		::System::Single ESPP_focusDistance_OverrideDefaultValue; // 0x3E4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_focalLength_FieldHandleType; // 0x3E8
		::System::Boolean ESPP_focalLength_UseIt; // 0x3EC
		::System::Byte _padding53[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_focalLength; // 0x3F0
		::System::Boolean ESPP_focalLength_EnableFade; // 0x3F8
		::System::Boolean ESPP_focalLength_EnableOverrideDefaultValue; // 0x3F9
		::System::Byte _padding54[0x2];
		::System::Single ESPP_focalLength_OverrideDefaultValue; // 0x3FC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_aperture_FieldHandleType; // 0x400
		::System::Boolean ESPP_aperture_UseIt; // 0x404
		::System::Byte _padding55[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_aperture; // 0x408
		::System::Boolean ESPP_aperture_EnableFade; // 0x410
		::System::Boolean ESPP_aperture_EnableOverrideDefaultValue; // 0x411
		::System::Byte _padding56[0x2];
		::System::Single ESPP_aperture_OverrideDefaultValue; // 0x414
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_bladeCount_FieldHandleType; // 0x418
		::System::Boolean ESPP_bladeCount_UseIt; // 0x41C
		::System::Byte _padding57[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_bladeCount; // 0x420
		::System::Boolean ESPP_bladeCount_EnableFade; // 0x428
		::System::Boolean ESPP_bladeCount_EnableOverrideDefaultValue; // 0x429
		::System::Byte _padding58[0x2];
		::System::Int32 ESPP_bladeCount_OverrideDefaultValue; // 0x42C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_bladeCurvature_FieldHandleType; // 0x430
		::System::Boolean ESPP_bladeCurvature_UseIt; // 0x434
		::System::Byte _padding59[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_bladeCurvature; // 0x438
		::System::Boolean ESPP_bladeCurvature_EnableFade; // 0x440
		::System::Boolean ESPP_bladeCurvature_EnableOverrideDefaultValue; // 0x441
		::System::Byte _padding60[0x2];
		::System::Single ESPP_bladeCurvature_OverrideDefaultValue; // 0x444
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_bladeRotation_FieldHandleType; // 0x448
		::System::Boolean ESPP_bladeRotation_UseIt; // 0x44C
		::System::Byte _padding61[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_bladeRotation; // 0x450
		::System::Boolean ESPP_bladeRotation_EnableFade; // 0x458
		::System::Boolean ESPP_bladeRotation_EnableOverrideDefaultValue; // 0x459
		::System::Byte _padding62[0x2];
		::System::Single ESPP_bladeRotation_OverrideDefaultValue; // 0x45C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_discardNearCoc_FieldHandleType; // 0x460
		::System::Boolean ESPP_discardNearCoc_UseIt; // 0x464
		::System::Byte _padding63[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_discardNearCoc; // 0x468
		::System::Boolean ESPP_discardNearCoc_EnableFade; // 0x470
		::System::Boolean ESPP_discardNearCoc_EnableOverrideDefaultValue; // 0x471
		::System::Boolean ESPP_discardNearCoc_OverrideDefaultValue; // 0x472
		::System::Byte _padding64[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_forceNoDefaultDof_FieldHandleType; // 0x474
		::System::Boolean ESPP_forceNoDefaultDof_UseIt; // 0x478
		::System::Byte _padding65[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_forceNoDefaultDof; // 0x480
		::System::Boolean ESPP_forceNoDefaultDof_EnableFade; // 0x488
		::System::Boolean ESPP_forceNoDefaultDof_EnableOverrideDefaultValue; // 0x489
		::System::Boolean ESPP_forceNoDefaultDof_OverrideDefaultValue; // 0x48A
		::System::Byte _padding66[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blurQuality_FieldHandleType; // 0x48C
		::UnityEngine::Rendering::Universal::DofBlurQuality ESPP_blurQuality; // 0x490
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_highQualityBokeh_FieldHandleType; // 0x494
		::System::Boolean ESPP_highQualityBokeh_UseIt; // 0x498
		::System::Byte _padding67[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_highQualityBokeh; // 0x4A0
		::System::Boolean ESPP_highQualityBokeh_EnableFade; // 0x4A8
		::System::Boolean ESPP_highQualityBokeh_EnableOverrideDefaultValue; // 0x4A9
		::System::Boolean ESPP_highQualityBokeh_OverrideDefaultValue; // 0x4AA
		::System::Byte _padding68[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_resolutionAdaptiveBokeh_FieldHandleType; // 0x4AC
		::System::Boolean ESPP_resolutionAdaptiveBokeh_UseIt; // 0x4B0
		::System::Byte _padding69[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_resolutionAdaptiveBokeh; // 0x4B8
		::System::Boolean ESPP_resolutionAdaptiveBokeh_EnableFade; // 0x4C0
		::System::Boolean ESPP_resolutionAdaptiveBokeh_EnableOverrideDefaultValue; // 0x4C1
		::System::Boolean ESPP_resolutionAdaptiveBokeh_OverrideDefaultValue; // 0x4C2
		::System::Byte _padding70[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_dofOrderConfig_FieldHandleType; // 0x4C4
		::UnityEngine::Rendering::Universal::DofOrderConfig ESPP_dofOrderConfig; // 0x4C8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueFocalLengthSource_FieldHandleType; // 0x4CC
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource ESPP_ueFocalLengthSource; // 0x4D0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueSensorWidth_FieldHandleType; // 0x4D4
		::System::Boolean ESPP_ueSensorWidth_UseIt; // 0x4D8
		::System::Byte _padding71[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueSensorWidth; // 0x4E0
		::System::Boolean ESPP_ueSensorWidth_EnableFade; // 0x4E8
		::System::Boolean ESPP_ueSensorWidth_EnableOverrideDefaultValue; // 0x4E9
		::System::Byte _padding72[0x2];
		::System::Single ESPP_ueSensorWidth_OverrideDefaultValue; // 0x4EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueMinFstop_FieldHandleType; // 0x4F0
		::System::Boolean ESPP_ueMinFstop_UseIt; // 0x4F4
		::System::Byte _padding73[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueMinFstop; // 0x4F8
		::System::Boolean ESPP_ueMinFstop_EnableFade; // 0x500
		::System::Boolean ESPP_ueMinFstop_EnableOverrideDefaultValue; // 0x501
		::System::Byte _padding74[0x2];
		::System::Single ESPP_ueMinFstop_OverrideDefaultValue; // 0x504
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueBladeCount_FieldHandleType; // 0x508
		::System::Boolean ESPP_ueBladeCount_UseIt; // 0x50C
		::System::Byte _padding75[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueBladeCount; // 0x510
		::System::Boolean ESPP_ueBladeCount_EnableFade; // 0x518
		::System::Boolean ESPP_ueBladeCount_EnableOverrideDefaultValue; // 0x519
		::System::Byte _padding76[0x2];
		::System::Int32 ESPP_ueBladeCount_OverrideDefaultValue; // 0x51C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueDepthBlurAmount_FieldHandleType; // 0x520
		::System::Boolean ESPP_ueDepthBlurAmount_UseIt; // 0x524
		::System::Byte _padding77[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueDepthBlurAmount; // 0x528
		::System::Boolean ESPP_ueDepthBlurAmount_EnableFade; // 0x530
		::System::Boolean ESPP_ueDepthBlurAmount_EnableOverrideDefaultValue; // 0x531
		::System::Byte _padding78[0x2];
		::System::Single ESPP_ueDepthBlurAmount_OverrideDefaultValue; // 0x534
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueDepthBlurRadius_FieldHandleType; // 0x538
		::System::Boolean ESPP_ueDepthBlurRadius_UseIt; // 0x53C
		::System::Byte _padding79[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueDepthBlurRadius; // 0x540
		::System::Boolean ESPP_ueDepthBlurRadius_EnableFade; // 0x548
		::System::Boolean ESPP_ueDepthBlurRadius_EnableOverrideDefaultValue; // 0x549
		::System::Byte _padding80[0x2];
		::System::Single ESPP_ueDepthBlurRadius_OverrideDefaultValue; // 0x54C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueQuality_FieldHandleType; // 0x550
		::UnityEngine::Rendering::Universal::DiaphragmDofQuality ESPP_ueQuality; // 0x554
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueRingCount_FieldHandleType; // 0x558
		::System::Boolean ESPP_ueRingCount_UseIt; // 0x55C
		::System::Byte _padding81[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueRingCount; // 0x560
		::System::Boolean ESPP_ueRingCount_EnableFade; // 0x568
		::System::Boolean ESPP_ueRingCount_EnableOverrideDefaultValue; // 0x569
		::System::Byte _padding82[0x2];
		::System::Int32 ESPP_ueRingCount_OverrideDefaultValue; // 0x56C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueAccumulator_FieldHandleType; // 0x570
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator ESPP_ueAccumulator; // 0x574
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_uePostfilter_FieldHandleType; // 0x578
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter ESPP_uePostfilter; // 0x57C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueGatherBokeh_FieldHandleType; // 0x580
		::System::Boolean ESPP_ueGatherBokeh_UseIt; // 0x584
		::System::Byte _padding83[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_ueGatherBokeh; // 0x588
		::System::Boolean ESPP_ueGatherBokeh_EnableFade; // 0x590
		::System::Boolean ESPP_ueGatherBokeh_EnableOverrideDefaultValue; // 0x591
		::System::Boolean ESPP_ueGatherBokeh_OverrideDefaultValue; // 0x592
		::System::Byte _padding84[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueForegroundScatter_FieldHandleType; // 0x594
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode ESPP_ueForegroundScatter; // 0x598
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueBackgroundScatter_FieldHandleType; // 0x59C
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode ESPP_ueBackgroundScatter; // 0x5A0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueScatterBokeh_FieldHandleType; // 0x5A4
		::System::Boolean ESPP_ueScatterBokeh_UseIt; // 0x5A8
		::System::Byte _padding85[0x7];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_ueScatterBokeh; // 0x5B0
		::System::Boolean ESPP_ueScatterBokeh_EnableFade; // 0x5B8
		::System::Boolean ESPP_ueScatterBokeh_EnableOverrideDefaultValue; // 0x5B9
		::System::Boolean ESPP_ueScatterBokeh_OverrideDefaultValue; // 0x5BA
		::System::Byte _padding86[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueMaxSpriteRatio_FieldHandleType; // 0x5BC
		::System::Boolean ESPP_ueMaxSpriteRatio_UseIt; // 0x5C0
		::System::Byte _padding87[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueMaxSpriteRatio; // 0x5C8
		::System::Boolean ESPP_ueMaxSpriteRatio_EnableFade; // 0x5D0
		::System::Boolean ESPP_ueMaxSpriteRatio_EnableOverrideDefaultValue; // 0x5D1
		::System::Byte _padding88[0x2];
		::System::Single ESPP_ueMaxSpriteRatio_OverrideDefaultValue; // 0x5D4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueScatterMinCocRadius_FieldHandleType; // 0x5D8
		::System::Boolean ESPP_ueScatterMinCocRadius_UseIt; // 0x5DC
		::System::Byte _padding89[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueScatterMinCocRadius; // 0x5E0
		::System::Boolean ESPP_ueScatterMinCocRadius_EnableFade; // 0x5E8
		::System::Boolean ESPP_ueScatterMinCocRadius_EnableOverrideDefaultValue; // 0x5E9
		::System::Byte _padding90[0x2];
		::System::Single ESPP_ueScatterMinCocRadius_OverrideDefaultValue; // 0x5EC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueNeighborCompareMaxColor_FieldHandleType; // 0x5F0
		::System::Boolean ESPP_ueNeighborCompareMaxColor_UseIt; // 0x5F4
		::System::Byte _padding91[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueNeighborCompareMaxColor; // 0x5F8
		::System::Boolean ESPP_ueNeighborCompareMaxColor_EnableFade; // 0x600
		::System::Boolean ESPP_ueNeighborCompareMaxColor_EnableOverrideDefaultValue; // 0x601
		::System::Byte _padding92[0x2];
		::System::Single ESPP_ueNeighborCompareMaxColor_OverrideDefaultValue; // 0x604
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueScatterExposureScale_FieldHandleType; // 0x608
		::System::Boolean ESPP_ueScatterExposureScale_UseIt; // 0x60C
		::System::Byte _padding93[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueScatterExposureScale; // 0x610
		::System::Boolean ESPP_ueScatterExposureScale_EnableFade; // 0x618
		::System::Boolean ESPP_ueScatterExposureScale_EnableOverrideDefaultValue; // 0x619
		::System::Byte _padding94[0x2];
		::System::Single ESPP_ueScatterExposureScale_OverrideDefaultValue; // 0x61C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueRecombineQuality_FieldHandleType; // 0x620
		::System::Boolean ESPP_ueRecombineQuality_UseIt; // 0x624
		::System::Byte _padding95[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueRecombineQuality; // 0x628
		::System::Boolean ESPP_ueRecombineQuality_EnableFade; // 0x630
		::System::Boolean ESPP_ueRecombineQuality_EnableOverrideDefaultValue; // 0x631
		::System::Byte _padding96[0x2];
		::System::Int32 ESPP_ueRecombineQuality_OverrideDefaultValue; // 0x634
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueRecombineBokeh_FieldHandleType; // 0x638
		::System::Boolean ESPP_ueRecombineBokeh_UseIt; // 0x63C
		::System::Byte _padding97[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_ueRecombineBokeh; // 0x640
		::System::Boolean ESPP_ueRecombineBokeh_EnableFade; // 0x648
		::System::Boolean ESPP_ueRecombineBokeh_EnableOverrideDefaultValue; // 0x649
		::System::Boolean ESPP_ueRecombineBokeh_OverrideDefaultValue; // 0x64A
		::System::Byte _padding98[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueMinFullresBlurRadius_FieldHandleType; // 0x64C
		::System::Boolean ESPP_ueMinFullresBlurRadius_UseIt; // 0x650
		::System::Byte _padding99[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueMinFullresBlurRadius; // 0x658
		::System::Boolean ESPP_ueMinFullresBlurRadius_EnableFade; // 0x660
		::System::Boolean ESPP_ueMinFullresBlurRadius_EnableOverrideDefaultValue; // 0x661
		::System::Byte _padding100[0x2];
		::System::Single ESPP_ueMinFullresBlurRadius_OverrideDefaultValue; // 0x664
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueTemporalHighQuality_FieldHandleType; // 0x668
		::System::Boolean ESPP_ueTemporalHighQuality_UseIt; // 0x66C
		::System::Byte _padding101[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_ueTemporalHighQuality; // 0x670
		::System::Boolean ESPP_ueTemporalHighQuality_EnableFade; // 0x678
		::System::Boolean ESPP_ueTemporalHighQuality_EnableOverrideDefaultValue; // 0x679
		::System::Boolean ESPP_ueTemporalHighQuality_OverrideDefaultValue; // 0x67A
		::System::Byte _padding102[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueMaxForegroundRadius_FieldHandleType; // 0x67C
		::System::Boolean ESPP_ueMaxForegroundRadius_UseIt; // 0x680
		::System::Byte _padding103[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueMaxForegroundRadius; // 0x688
		::System::Boolean ESPP_ueMaxForegroundRadius_EnableFade; // 0x690
		::System::Boolean ESPP_ueMaxForegroundRadius_EnableOverrideDefaultValue; // 0x691
		::System::Byte _padding104[0x2];
		::System::Single ESPP_ueMaxForegroundRadius_OverrideDefaultValue; // 0x694
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueMaxBackgroundRadius_FieldHandleType; // 0x698
		::System::Boolean ESPP_ueMaxBackgroundRadius_UseIt; // 0x69C
		::System::Byte _padding105[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_ueMaxBackgroundRadius; // 0x6A0
		::System::Boolean ESPP_ueMaxBackgroundRadius_EnableFade; // 0x6A8
		::System::Boolean ESPP_ueMaxBackgroundRadius_EnableOverrideDefaultValue; // 0x6A9
		::System::Byte _padding106[0x2];
		::System::Single ESPP_ueMaxBackgroundRadius_OverrideDefaultValue; // 0x6AC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_ueDebugView_FieldHandleType; // 0x6B0
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView ESPP_ueDebugView; // 0x6B4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDEPTHOFFIELD_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
