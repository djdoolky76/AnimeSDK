#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class Vector3Parameter; }

#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x9AD5180)
#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0x9AD5A10)
#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0x9AD5B00)
#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x9AD5880)
#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0x9AD5BC0)
#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD5D60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GodRayRealTimeComponent_TypeDefinitionIndex = 2322;

	class GodRayRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GodRayRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x69F2, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableGodRay; // 0x38
		::UnityEngine::Rendering::ColorParameter* godRayTint; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* godRayIntensity; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* godRayBlurDistance; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* godRayFadeStart; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* godRayFadeDistance; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* godRayOcclusionDarkness; // 0x68
		::UnityEngine::Rendering::Vector3Parameter* godRayLightDirection; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		static ::miHoYo::HYG::GodRayRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::GodRayRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_TAKE_OFFSET))();
		}
	};
}
