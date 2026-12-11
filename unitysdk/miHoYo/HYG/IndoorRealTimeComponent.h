#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering { class ColorParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentFloatParameter; }

#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA195AA0)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xA196190)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xA1959F0)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xA1967F0)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xA1969A0)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1967E0)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA1962D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IndoorRealTimeComponent_TypeDefinitionIndex = 24036;

	class IndoorRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::UnityEngine::Color* StaticGet_IndoorAmbientDefaultColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(IndoorRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x6F98, 1);
		}
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IndoorRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x6FA8, 1);
		}
		::UnityEngine::Rendering::ColorParameter* glassSkyColor; // 0x38
		::miHoYo::HYG::EnvironmentFloatParameter* glassSkyEmissionIntensity; // 0x40
		::miHoYo::HYG::EnvironmentFloatParameter* glassSkyEmissionSaturationScale; // 0x48
		::miHoYo::HYG::EnvironmentBoolParameter* enableCharacterIndoorFallbackMainLight; // 0x50
		::miHoYo::HYG::EnvironmentFloatParameter* characterLightHorizontalAngle; // 0x58
		::miHoYo::HYG::EnvironmentFloatParameter* characterLightVerticalAngle; // 0x60
		::UnityEngine::Rendering::ColorParameter* characterLightColor; // 0x68
		::miHoYo::HYG::EnvironmentFloatParameter* characterLightIntensity; // 0x70
		::miHoYo::HYG::EnvironmentBoolParameter* enableIndoorAmbient; // 0x78
		::UnityEngine::Rendering::ColorParameter* indoorAmbientSkyColor; // 0x80
		::UnityEngine::Rendering::ColorParameter* indoorAmbientEquatorColor; // 0x88
		::UnityEngine::Rendering::ColorParameter* indoorAmbientGroundColor; // 0x90
		::miHoYo::HYG::EnvironmentFloatParameter* indoorAmbientIntensity; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT__CCTOR_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::IndoorRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::IndoorRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_TAKE_OFFSET))();
		}
	};
}
