#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }

#define MIHOYO_HYG_GIREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xC826D30)
#define MIHOYO_HYG_GIREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xC826850)
#define MIHOYO_HYG_GIREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xC826950)
#define MIHOYO_HYG_GIREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xC826A00)
#define MIHOYO_HYG_GIREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xC826B90)
#define MIHOYO_HYG_GIREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC826410)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GIRealTimeComponent_TypeDefinitionIndex = 14456;

	class GIRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GIRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x8BE0, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableGI; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* RP_SaturationScale; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* RP_Intensity; // 0x48
		::UnityEngine::Rendering::ColorParameter* RP_TintColor; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* giIntensity; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* diffuseIntensity; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* specularIntensity; // 0x68
		::UnityEngine::Rendering::ColorParameter* skyColor; // 0x70
		::UnityEngine::Rendering::ColorParameter* equatorColor; // 0x78
		::UnityEngine::Rendering::ColorParameter* groundColor; // 0x80
		::UnityEngine::Rendering::ClampedFloatParameter* characterIndirectLightIntensity; // 0x88
		::UnityEngine::Rendering::ClampedFloatParameter* characterIndirectRimlightIntensity; // 0x90
		::UnityEngine::Rendering::ColorParameter* characterIndirectLightColor; // 0x98
		::UnityEngine::Rendering::ClampedFloatParameter* baseShBlendFactor; // 0xA0
		::UnityEngine::Rendering::ColorParameter* baseShSkyColor; // 0xA8
		::UnityEngine::Rendering::ColorParameter* baseShEquatorColor; // 0xB0
		::UnityEngine::Rendering::ColorParameter* baseShGroundColor; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::GIRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::GIRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GIREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}
	};
}
