#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }

#define MIHOYO_HYG_FOGREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xBB54F20)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xBB54E30)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET UNITYSDK_OFFSET(0xBB54770)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xBB56030)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xBB54CA0)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xBB560E0)
#define MIHOYO_HYG_FOGREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB55A80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FogRealTimeComponent_TypeDefinitionIndex = 10028;

	class FogRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FogRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x82E0, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableFog; // 0x38
		::UnityEngine::Rendering::BoolParameter* useCameraTargetAsCenter; // 0x40
		::UnityEngine::Rendering::BoolParameter* fogInSpace; // 0x48
		::UnityEngine::Rendering::BoolParameter* fogHeightAttenuation; // 0x50
		::UnityEngine::Rendering::BoolParameter* fogMinimap; // 0x58
		::UnityEngine::Rendering::FloatParameter* skyboxFogIntensity; // 0x60
		::UnityEngine::Rendering::FloatParameter* deepFogDensity; // 0x68
		::UnityEngine::Rendering::FloatParameter* deepFogScatteringCoef; // 0x70
		::UnityEngine::Rendering::FloatParameter* deepFogAbsorptionCoef; // 0x78
		::UnityEngine::Rendering::FloatParameter* deepFogDensityFadeDistance; // 0x80
		::UnityEngine::Rendering::FloatParameter* deepFogDensityFadeDistanceSoft; // 0x88
		::UnityEngine::Rendering::ClampedFloatParameter* deepFogHeightOffset; // 0x90
		::UnityEngine::Rendering::ClampedFloatParameter* deepFogHeightFalloff; // 0x98
		::UnityEngine::Rendering::FloatParameter* deepFogHeightDecay; // 0xA0
		::UnityEngine::Rendering::ColorParameter* deepFogGradient0; // 0xA8
		::UnityEngine::Rendering::FloatParameter* deepFogDistance0; // 0xB0
		::UnityEngine::Rendering::ColorParameter* deepFogGradient1; // 0xB8
		::UnityEngine::Rendering::FloatParameter* deepFogDistance1; // 0xC0
		::UnityEngine::Rendering::ColorParameter* deepFogGradient2; // 0xC8
		::UnityEngine::Rendering::FloatParameter* deepFogDistance2; // 0xD0
		::UnityEngine::Rendering::ColorParameter* heightFogGradient; // 0xD8
		::UnityEngine::Rendering::ColorParameter* deepFogDirScatterColor; // 0xE0
		::UnityEngine::Rendering::FloatParameter* deepFogDirScatterAnisotropy; // 0xE8
		::UnityEngine::Rendering::FloatParameter* minimapFogZPos; // 0xF0
		::UnityEngine::Rendering::FloatParameter* minimapFogZFalloff; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void ResetAllParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::FogRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::FogRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_FOGREALTIMECOMPONENT_TAKE_OFFSET))();
		}
	};
}
