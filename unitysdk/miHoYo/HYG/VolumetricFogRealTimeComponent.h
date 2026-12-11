#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }

#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xD019C60)
#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xD019500)
#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xD0195F0)
#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xD01A870)
#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xD019360)
#define MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD0196A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VolumetricFogRealTimeComponent_TypeDefinitionIndex = 1725;

	class VolumetricFogRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFogRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x9135, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableVolumeFog; // 0x38
		::UnityEngine::Rendering::MinFloatParameter* density; // 0x40
		::UnityEngine::Rendering::FloatParameter* fogBaseHeight; // 0x48
		::UnityEngine::Rendering::MinFloatParameter* fogHeight; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* colorInfluence; // 0x58
		::UnityEngine::Rendering::ColorParameter* litColor; // 0x60
		::UnityEngine::Rendering::ColorParameter* shadowColor; // 0x68
		::UnityEngine::Rendering::ColorParameter* forwardLighting; // 0x70
		::UnityEngine::Rendering::ColorParameter* backLighting; // 0x78
		::UnityEngine::Rendering::BoolParameter* useCameraDensityMask; // 0x80
		::UnityEngine::Rendering::FloatParameter* cameraDensityMaskRadius; // 0x88
		::UnityEngine::Rendering::FloatParameter* cameraDensityMaskBlendDistance; // 0x90
		::UnityEngine::Rendering::ClampedFloatParameter* cameraDensityMaskDensityMultiplier; // 0x98
		::UnityEngine::Rendering::FloatParameter* noiseRemappingLow; // 0xA0
		::UnityEngine::Rendering::FloatParameter* noiseRemappingHigh; // 0xA8
		::UnityEngine::Rendering::FloatParameter* densityModifMult; // 0xB0
		::UnityEngine::Rendering::FloatParameter* densityModifPow; // 0xB8
		::UnityEngine::Rendering::FloatParameter* densityModifDistance; // 0xC0
		::UnityEngine::Rendering::BoolParameter* sampleShadowmap; // 0xC8
		::UnityEngine::Rendering::MinFloatParameter* startDistance; // 0xD0
		::UnityEngine::Rendering::ClampedFloatParameter* sampleCount; // 0xD8
		::UnityEngine::Rendering::FloatParameter* balance; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::VolumetricFogRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::VolumetricFogRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOLUMETRICFOGREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}
	};
}
