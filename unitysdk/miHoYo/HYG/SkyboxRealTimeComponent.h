#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace miHoYo::HYG { class LwguiGradientParameter; }

#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xBCA3B80)
#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xBCA38F0)
#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xBCA36A0)
#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xBCA39E0)
#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xBCA3750)
#define MIHOYO_HYG_SKYBOXREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA3C20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyboxRealTimeComponent_TypeDefinitionIndex = 10402;

	class SkyboxRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SkyboxRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x8342, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableSkybox; // 0x38
		::UnityEngine::Rendering::ColorParameter* waveLength; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* atmosphereThickness; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* atmosphereThickness2; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* rayleigh; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* mie; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* scattering; // 0x68
		::UnityEngine::Rendering::ColorParameter* rayleighColor; // 0x70
		::UnityEngine::Rendering::ColorParameter* mieColor; // 0x78
		::UnityEngine::Rendering::ColorParameter* scatteringColor; // 0x80
		::UnityEngine::Rendering::BoolParameter* useGradient; // 0x88
		::miHoYo::HYG::LwguiGradientParameter* gradient; // 0x90
		::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange; // 0x98
		::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange2; // 0xA0
		::UnityEngine::Rendering::ColorParameter* sunGlareColor; // 0xA8
		::UnityEngine::Rendering::BoolParameter* useStarMask; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::SkyboxRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::SkyboxRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYBOXREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}
	};
}
