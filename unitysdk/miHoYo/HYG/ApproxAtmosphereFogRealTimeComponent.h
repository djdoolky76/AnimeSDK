#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }

#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x889DDD0)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0x889D220)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET UNITYSDK_OFFSET(0x889DA50)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0x889D9A0)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x889D320)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0x889D800)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x889D4B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ApproxAtmosphereFogRealTimeComponent_TypeDefinitionIndex = 19511;

	class ApproxAtmosphereFogRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ApproxAtmosphereFogRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x5D45, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableAtmosphereFog; // 0x38
		::UnityEngine::Rendering::MinFloatParameter* density; // 0x40
		::UnityEngine::Rendering::FloatParameter* fogBaseHeight; // 0x48
		::UnityEngine::Rendering::MinFloatParameter* fogHeight; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* litAnisoPhase; // 0x58
		::UnityEngine::Rendering::ColorParameter* litColor; // 0x60
		::UnityEngine::Rendering::MinFloatParameter* litStrength; // 0x68
		::UnityEngine::Rendering::ColorParameter* forwardLighting; // 0x70
		::UnityEngine::Rendering::ColorParameter* backLighting; // 0x78
		::UnityEngine::Rendering::FloatParameter* cameraDensityMaskRadius; // 0x80
		::UnityEngine::Rendering::FloatParameter* cameraDensityMaskBlendDistance; // 0x88
		::UnityEngine::Rendering::FloatParameter* balance; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::ApproxAtmosphereFogRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::ApproxAtmosphereFogRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void ResetAllParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}
	};
}
