#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace miHoYo::HYG { class GradientParameter; }
namespace miHoYo::HYG { class LwguiGradientParameter; }

#define MIHOYO_HYG_SKYREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xCA607C0)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xCA61E60)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET UNITYSDK_OFFSET(0xCA617C0)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xCA5FCB0)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xCA61F60)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xCA620F0)
#define MIHOYO_HYG_SKYREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCA5FD60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyRealTimeComponent_TypeDefinitionIndex = 1512;

	class SkyRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SkyRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x8DA6, 1);
		}
		::UnityEngine::Rendering::ClampedFloatParameter* bottomColorHeight; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* bottomHeightPower; // 0x40
		::UnityEngine::Rendering::ColorParameter* bottomFrontColor; // 0x48
		::UnityEngine::Rendering::ColorParameter* bottomBackColor; // 0x50
		::UnityEngine::Rendering::ColorParameter* topFrontColor; // 0x58
		::UnityEngine::Rendering::ColorParameter* topBackColor; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeight; // 0x68
		::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeightPower; // 0x70
		::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeightMainLight; // 0x78
		::UnityEngine::Rendering::FloatParameter* skyHaloRangePowerMainLight; // 0x80
		::UnityEngine::Rendering::ColorParameter* skyHaloColor; // 0x88
		::UnityEngine::Rendering::ColorParameter* skyHaloColor2; // 0x90
		::UnityEngine::Rendering::ColorParameter* skyHaloColor3; // 0x98
		::UnityEngine::Rendering::ClampedFloatParameter* haloCurvature; // 0xA0
		::UnityEngine::Rendering::ClampedFloatParameter* haloRange; // 0xA8
		::UnityEngine::Rendering::ColorParameter* sunHaloColor; // 0xB0
		::UnityEngine::Rendering::ClampedFloatParameter* sunHaloSize; // 0xB8
		::UnityEngine::Rendering::ColorParameter* moonHaloColor; // 0xC0
		::UnityEngine::Rendering::ClampedFloatParameter* moonHaloSize; // 0xC8
		::UnityEngine::Rendering::BoolParameter* useGradient; // 0xD0
		::miHoYo::HYG::LwguiGradientParameter* skyGradient; // 0xD8
		::miHoYo::HYG::GradientParameter* realSkyGradient; // 0xE0
		::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange; // 0xE8
		::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange2; // 0xF0
		::UnityEngine::Rendering::ColorParameter* sunGlareColor; // 0xF8
		::UnityEngine::Rendering::BoolParameter* useStarMask; // 0x100
		::UnityEngine::Rendering::MinFloatParameter* starMaskIntensity; // 0x108
		::UnityEngine::Rendering::ClampedFloatParameter* bottomColorHeight_RP; // 0x110
		::UnityEngine::Rendering::ClampedFloatParameter* bottomHeightPower_RP; // 0x118
		::UnityEngine::Rendering::ClampedFloatParameter* skyIntensity_RP; // 0x120
		::UnityEngine::Rendering::ColorParameter* topColor_RP; // 0x128
		::UnityEngine::Rendering::ColorParameter* bottomColor_RP; // 0x130
		::UnityEngine::Rendering::ColorParameter* skyHalo_RP; // 0x138
		::UnityEngine::Rendering::ColorParameter* sunHalo_RP; // 0x140
		::UnityEngine::Rendering::FloatParameter* sunHaloRange_RP; // 0x148
		::UnityEngine::Rendering::FloatParameter* sunHaloRangeFalloff_RP; // 0x150
		::UnityEngine::Rendering::ClampedFloatParameter* hdriSunDiscSize; // 0x158
		::UnityEngine::Rendering::ClampedFloatParameter* hdriSunIntensityScale; // 0x160

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::System::Void ResetAllParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::SkyRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::SkyRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKYREALTIMECOMPONENT_TAKE_OFFSET))();
		}
	};
}
