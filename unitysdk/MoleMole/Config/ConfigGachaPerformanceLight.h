#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigGachaPerformanceLight_GachaPerformanceLightType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LightShadows.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCELIGHT_ISSHOWSHADOWPARAMS_OFFSET UNITYSDK_OFFSET(0x145311A0)
#define MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCELIGHT_ISSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0x14531150)
#define MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCELIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x145311F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigGachaPerformanceLight_TypeDefinitionIndex = 67863;

	class ConfigGachaPerformanceLight : public ::System::Object
	{
	public:
		::UnityEngine::Color LightColor; // 0x10
		::UnityEngine::LightShadows ShadowType; // 0x20
		::MoleMole::Config::ConfigGachaPerformanceLight_GachaPerformanceLightType Type; // 0x24
		::System::Single Range; // 0x28
		::UnityEngine::Vector3 LocalRot; // 0x2C
		::UnityEngine::Color AvatarLightColor; // 0x38
		::System::Single AvatarLightMultiplier; // 0x48
		::UnityEngine::Vector3 LocalPos; // 0x4C
		::System::Single ShadowStrength; // 0x58
		::System::Boolean HasVolumetricFog; // 0x5C
		::System::Byte _padding0[0x3];
		::System::Single FogIntensity; // 0x60
		::System::Single FogZOffset; // 0x64
		::System::Single Intensity; // 0x68
		::System::Single FogRange; // 0x6C
		::System::Single ShadowNearPlane; // 0x70
		::UnityEngine::Vector2 InnerOuterSpotAngle; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCELIGHT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSpotLight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCELIGHT_ISSPOTLIGHT_OFFSET))(this);
		}

		::System::Boolean IsShowShadowParams()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGACHAPERFORMANCELIGHT_ISSHOWSHADOWPARAMS_OFFSET))(this);
		}
	};
}
