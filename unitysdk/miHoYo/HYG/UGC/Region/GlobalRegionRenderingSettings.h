#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeClearFlags.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/LightShadows.h"
#include "unitysdk/UnityEngine/LightType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/BoxLightBiasMode.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/BoxLightShadowCullingMode.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/CharacterLightShadingLayer.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Cubemap; }
namespace UnityEngine { class Material; }

#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONRENDERINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8BD6A90)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int GlobalRegionRenderingSettings_TypeDefinitionIndex = 20749;

	class GlobalRegionRenderingSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Material* aoMaterial; // 0x18
		::UnityEngine::Vector3 aoPositionOffset; // 0x20
		::UnityEngine::Vector3 aoScaleMultiplier; // 0x2C
		::UnityEngine::Vector3 reflectionPositionOffset; // 0x38
		::System::Single reflectionBoundsXZPadding; // 0x44
		::System::Single reflectionBoundsYPadding; // 0x48
		::System::Single reflectionIntensity; // 0x4C
		::System::Int32 reflectionResolution; // 0x50
		::System::Single reflectionShadowDistance; // 0x54
		::System::Single reflectionNearClip; // 0x58
		::System::Single reflectionFarClip; // 0x5C
		::System::Single reflectionBlendDistance; // 0x60
		::System::Int32 reflectionImportance; // 0x64
		::UnityEngine::Rendering::ReflectionProbeClearFlags reflectionClearFlags; // 0x68
		::System::Int32 reflectionCullingMask; // 0x6C
		::System::Boolean reflectionEnableColorGrading; // 0x70
		::System::Boolean reflectionOctahedralConvolve; // 0x71
		::System::Boolean reflectionTemporalBlend; // 0x72
		::System::Boolean enableGlobalReflection; // 0x73
		::System::Byte _padding0[0x4];
		::UnityEngine::Cubemap* globalReflectionCubemap; // 0x78
		::System::Single globalReflectionBoundsPadding; // 0x80
		::UnityEngine::Vector3 globalReflectionMinSize; // 0x84
		::UnityEngine::Vector3 globalReflectionPositionOffset; // 0x90
		::System::Int32 globalReflectionImportance; // 0x9C
		::System::Single globalReflectionIntensity; // 0xA0
		::System::Single globalReflectionBlendDistance; // 0xA4
		::System::Boolean globalReflectionHDR; // 0xA8
		::System::Byte _padding1[0x3];
		::System::Single globalReflectionShadowDistance; // 0xAC
		::UnityEngine::Rendering::ReflectionProbeClearFlags globalReflectionClearFlags; // 0xB0
		::UnityEngine::Color globalReflectionBackgroundColor; // 0xB4
		::System::Int32 globalReflectionCullingMask; // 0xC4
		::System::Single globalReflectionNearClip; // 0xC8
		::System::Single globalReflectionFarClip; // 0xCC
		::UnityEngine::Vector3 lightPositionOffset; // 0xD0
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* lightYOffsetCurve; // 0xE0
		::UnityEngine::Vector3 lightRotationEulers; // 0xE8
		::System::Byte _padding3[0x4];
		::UnityEngine::AnimationCurve* intensityMinCurve; // 0xF8
		::UnityEngine::AnimationCurve* intensityMaxCurve; // 0x100
		::UnityEngine::AnimationCurve* regionLightDistanceAttenuationCurve; // 0x108
		::UnityEngine::AnimationCurve* regionLightHopFactorCurve; // 0x110
		::System::Single regionLightFalloffRange; // 0x118
		::System::Byte _padding4[0x4];
		::UnityEngine::AnimationCurve* temperatureMinCurve; // 0x120
		::UnityEngine::AnimationCurve* temperatureMidCurve; // 0x128
		::UnityEngine::AnimationCurve* temperatureMaxCurve; // 0x130
		::UnityEngine::Color lightColor; // 0x138
		::UnityEngine::AnimationCurve* lightColorFactor; // 0x148
		::System::Boolean useColorTemperature; // 0x150
		::System::Byte _padding5[0x7];
		::UnityEngine::AnimationCurve* indirectMultiplierMinCurve; // 0x158
		::UnityEngine::AnimationCurve* indirectMultiplierMidCurve; // 0x160
		::UnityEngine::AnimationCurve* indirectMultiplierMaxCurve; // 0x168
		::UnityEngine::AnimationCurve* spotAngleCurve; // 0x170
		::UnityEngine::AnimationCurve* innerSpotAngleCurve; // 0x178
		::UnityEngine::AnimationCurve* lightRangeCurve; // 0x180
		::System::Single regionLightShadowStrength; // 0x188
		::System::Single regionLightShadowFov; // 0x18C
		::System::Single regionLightShadowPullback; // 0x190
		::System::Boolean enableCharacterShadow; // 0x194
		::System::Byte _padding6[0x3];
		::System::Single boxLightYPosition; // 0x198
		::System::Single boxExtentsHorizontalPad; // 0x19C
		::System::Single boxExtentsVerticalPad; // 0x1A0
		::System::Single boxLightFalloffDistance; // 0x1A4
		::System::Single boxLightInnerOffset; // 0x1A8
		::System::Single boxLightVerticalFadeRatio; // 0x1AC
		::System::Single boxLightTransitionDuration; // 0x1B0
		::System::Byte _padding7[0x4];
		::UnityEngine::AnimationCurve* boxLightTransitionCurve; // 0x1B8
		::miHoYo::HYG::UGC::Region::BoxLightBiasMode boxLightBiasMode; // 0x1C0
		::System::Single boxLightDepthBias; // 0x1C4
		::System::Single boxLightNormalBias; // 0x1C8
		::miHoYo::HYG::UGC::Region::BoxLightShadowCullingMode boxLightShadowCullingMode; // 0x1CC
		::System::Single boxLightShadowNearPlane; // 0x1D0
		::System::Single minCharacterIntensity; // 0x1D4
		::System::Single maxCharacterIntensity; // 0x1D8
		::System::Single characterTemperatureFactor; // 0x1DC
		::UnityEngine::Vector3 characterLightWorldPosition; // 0x1E0
		::UnityEngine::Vector3 characterLightRotationEulers; // 0x1EC
		::UnityEngine::LightType characterLightType; // 0x1F8
		::System::Single characterLightRange; // 0x1FC
		::System::Single characterSpotAngle; // 0x200
		::System::Single characterInnerSpotAngle; // 0x204
		::UnityEngine::Color characterLightColor; // 0x208
		::System::Boolean characterUseColorTemperature; // 0x218
		::System::Byte _padding8[0x3];
		::System::Single characterSpecularIntensity; // 0x21C
		::System::Single characterBounceIntensity; // 0x220
		::System::Single characterRimLightIntensity; // 0x224
		::System::Boolean characterDisableRampLighting; // 0x228
		::System::Boolean characterUseExponentialFalloff; // 0x229
		::System::Byte _padding9[0x2];
		::System::Single characterFalloffExponent; // 0x22C
		::System::Int32 characterRenderingLayerMask; // 0x230
		::miHoYo::HYG::UGC::Region::CharacterLightShadingLayer characterShadingLayerMask; // 0x234
		::UnityEngine::LayerMask characterCullingMask; // 0x238
		::UnityEngine::LightShadows characterShadows; // 0x23C
		::System::Single characterShadowStrength; // 0x240
		::System::Single characterShadowColorIntensity; // 0x244
		::UnityEngine::Color minCharacterTempRefColor; // 0x248
		::UnityEngine::Color midCharacterTempRefColor; // 0x258
		::UnityEngine::Color maxCharacterTempRefColor; // 0x268
		::System::Single minIndirectIntensity; // 0x278
		::System::Single maxIndirectIntensity; // 0x27C
		::UnityEngine::Color minRPTintRefColor; // 0x280
		::UnityEngine::Color midRPTintRefColor; // 0x290
		::UnityEngine::Color maxRPTintRefColor; // 0x2A0
		::System::Single rpDiffuseLumMin; // 0x2B0
		::System::Single rpDiffuseLumMax; // 0x2B4
		::UnityEngine::Color minRPIndirectTintColor; // 0x2B8
		::UnityEngine::Color midRPIndirectTintColor; // 0x2C8
		::UnityEngine::Color maxRPIndirectTintColor; // 0x2D8
		::UnityEngine::Vector3 exteriorWallShadowScaleMultiplier; // 0x2E8
		::System::Single exteriorWallShadowYOffset; // 0x2F4
		::UnityEngine::Material* exteriorWallShadowCasterMaterial; // 0x2F8
		::UnityEngine::Vector3 ceilingShadowScaleMultiplier; // 0x300
		::System::Single ceilingShadowYOffset; // 0x30C
		::UnityEngine::Material* ceilingShadowCasterMaterial; // 0x310
		::System::Single floorThicknessCells; // 0x318
		::System::Single ceilingThicknessCells; // 0x31C
		::System::Single wallVisualThickness; // 0x320
		::System::Single corridorEndsSize; // 0x324
		::System::Single corridorFloorExtension; // 0x328
		::System::Int32 entranceFloorSizePad; // 0x32C
		::System::Boolean roomVignetteOn; // 0x330
		::System::Byte _padding10[0x3];
		::System::Single roomDarkenConstant; // 0x334
		::System::Single roomVignetteRadius; // 0x338
		::System::Single roomVignetteWidth; // 0x33C
		::System::Single roomVignetteBoxBlend; // 0x340
		::System::Single roomVignetteIntensity; // 0x344
		::System::Single roomTDFadeDist; // 0x348
		::System::Single roomTDFadeIntensity; // 0x34C
		::UnityEngine::Color roomVignetteColor; // 0x350

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONRENDERINGSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
