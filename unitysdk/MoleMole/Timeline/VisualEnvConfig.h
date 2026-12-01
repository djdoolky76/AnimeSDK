#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class WeatherConfig;
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_TIMELINE_VISUALENVCONFIG_RECOVERVISUALENVCONFIG_OFFSET UNITYSDK_OFFSET(0x17A8A160)
#define MOLEMOLE_TIMELINE_VISUALENVCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A89BA0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int VisualEnvConfig_TypeDefinitionIndex = 66699;

	class VisualEnvConfig : public ::System::Object
	{
	public:
		::WeatherConfig* weatherCfg; // 0x10
		::UnityEngine::Gradient* FogHorizontalGradient; // 0x18
		::UnityEngine::Texture* cloudShadow; // 0x20
		::System::Single volumetricFog_DustIntensity; // 0x28
		::System::Single cloudLightMinIntervalTime; // 0x2C
		::System::Single volumetricFog_Jittering; // 0x30
		::System::Single fogMieG; // 0x34
		::UnityEngine::Color fogExtinctColor; // 0x38
		::System::Single IBLIntensity; // 0x48
		::System::Single cloudShadowIntensity; // 0x4C
		::UnityEngine::Color groundColor; // 0x50
		::System::Single fogScattering; // 0x60
		::System::Single volumetricFog_PunctualLightMultiplier; // 0x64
		::System::Single mainLightIntensityForChara; // 0x68
		::System::Single cloudLightStrength; // 0x6C
		::System::Single AutoExposureCompensation; // 0x70
		::System::Single volumetricFog_Step; // 0x74
		::UnityEngine::Color fogRayColor; // 0x78
		::System::Single volumetricFog_IntensityTowardLight; // 0x88
		::UnityEngine::Vector2 fogHeightRange; // 0x8C
		::System::Single lightFogSoftParticleFadeFactor; // 0x94
		::System::Single rippleDensity; // 0x98
		::UnityEngine::Vector3 cloudShadowRotation; // 0x9C
		::UnityEngine::Color GIColorOffset; // 0xA8
		::System::Single volumetricFog_MaxIntensity; // 0xB8
		::System::Single FogDensity; // 0xBC
		::System::Single EmissionIntensity; // 0xC0
		::UnityEngine::Vector3 moonDir; // 0xC4
		::UnityEngine::Color skyColor; // 0xD0
		::System::Single cloudOffsetY; // 0xE0
		::UnityEngine::Color fogMieColor; // 0xE4
		::System::Single volumetricFog_PunctualLightFadePower; // 0xF4
		::System::Single cloudLightWidth; // 0xF8
		::UnityEngine::Vector4 cloudShadowTileAndOffset; // 0xFC
		::System::Boolean mainLightShadowTint; // 0x10C
		::System::Boolean hasLightFogProxy; // 0x10D
		::System::Boolean cloudGodRay; // 0x10E
		::System::Boolean VolumetricFogBlitBeforeEffect; // 0x10F
		::System::Single expHeightfogDensity; // 0x110
		::System::Single cloudLightDurationTime; // 0x114
		::System::Single skyIntensity; // 0x118
		::System::Single rippleFoamIntensity; // 0x11C
		::System::Single dynamicObjectGIIntensity; // 0x120
		::System::Single cloudLightMaxIntervalTime; // 0x124
		::System::Boolean hasGlobalVolumetricFog; // 0x128
		::System::Boolean fogUseOldVersion; // 0x129
		::System::Boolean EnableAutoExposure; // 0x12A
		::System::Byte _padding0[0x1];
		::System::Single volumetricFog_ExtraBlurValue; // 0x12C
		::System::Int32 rainSplashCount; // 0x130
		::UnityEngine::Color middleColor; // 0x134
		::UnityEngine::Vector2 cloudShadowMoveSpeed; // 0x144
		::System::Single lightFogMaxDensity; // 0x14C
		::System::Single mainLightIntensity; // 0x150
		::System::Single volumetricFog_Dithering; // 0x154
		::System::Single rainSplashRange; // 0x158
		::System::Single cloudBaseRot; // 0x15C
		::System::Single lightFogSoftParticleStartFadeDistance; // 0x160
		::System::Single FallbackConstantExposureCompensation; // 0x164
		::System::Single rippleSpeed; // 0x168
		::System::Single fogStartDistance; // 0x16C
		::UnityEngine::Color volumetricFog_Color; // 0x170
		::System::Single GIIntensity; // 0x180
		::System::Int32 rainDropBatchCount; // 0x184
		::System::Single volumetricFogSize; // 0x188

		::System::Void _ctor(::WeatherConfig* weatherConfig)
		{
			return ((::System::Void(*)(::PVOID, ::WeatherConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCONFIG__CTOR_OFFSET))(this, weatherConfig);
		}

		::System::Void RecoverVisualEnvConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VISUALENVCONFIG_RECOVERVISUALENVCONFIG_OFFSET))(this);
		}
	};
}
