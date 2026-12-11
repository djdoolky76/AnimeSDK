#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace miHoYo::HYG { class LightShadowsParameter; }

#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_APPLYGLOBALSHADERSETTINGS_OFFSET UNITYSDK_OFFSET(0x9E15380)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_APPLYMAINLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x9E14F50)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x9E14DF0)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0x9E15A00)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0x9E157B0)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x9E15AF0)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0x9E15860)
#define MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x9E155C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MainLightRealTimeComponent_TypeDefinitionIndex = 23051;

	class MainLightRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MainLightRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x6D40, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableMainLight; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* lightIntensity; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* lightIndirectMultiplier; // 0x48
		::UnityEngine::Rendering::ColorParameter* lightColor; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* characterLightIntensity; // 0x58
		::UnityEngine::Rendering::ColorParameter* characterLightColor; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* characterLightingDayNightBlendFactor; // 0x68
		::UnityEngine::Rendering::ClampedFloatParameter* characterLightRatioIncreases; // 0x70
		::miHoYo::HYG::LightShadowsParameter* shadowType; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void ApplyGlobalShaderSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_APPLYGLOBALSHADERSETTINGS_OFFSET))(this);
		}

		::System::Void ApplyMainLightColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_APPLYMAINLIGHTCOLOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::MainLightRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::MainLightRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAINLIGHTREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}
	};
}
