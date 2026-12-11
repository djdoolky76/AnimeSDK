#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace miHoYo::HYG { class EnviroSkyNew; }

#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xC7666B0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xC7671C0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_GET_GLOBALENVIROSKYNEW_OFFSET UNITYSDK_OFFSET(0xC766EA0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_INITCLOUD_OFFSET UNITYSDK_OFFSET(0xC767410)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xC7672C0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xC767850)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xC767520)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_SWITCHSHOWCLOUD_OFFSET UNITYSDK_OFFSET(0xC766EE0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xC7676B0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC767900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CloudRealTimeComponent_TypeDefinitionIndex = 14089;

	class CloudRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CloudRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x8B9C, 1);
		}
		// static const ::System::Single kCloudDensityRemapScale; // 0x0
		::UnityEngine::Rendering::BoolParameter* enableCloud; // 0x38
		::UnityEngine::Rendering::BoolParameter* enableCloudShadow; // 0x40
		::UnityEngine::Rendering::ColorParameter* cloudAmbientGroundColor; // 0x48
		::UnityEngine::Rendering::ColorParameter* cloudSkyLightColor; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* cloudLightIntensity; // 0x58
		::UnityEngine::Rendering::ColorParameter* cloudLightColor; // 0x60
		::UnityEngine::Rendering::ColorParameter* cloudAOColor; // 0x68
		::UnityEngine::Rendering::FloatParameter* cloudDensity; // 0x70
		::UnityEngine::Rendering::FloatParameter* cloudFogDensity; // 0x78
		::UnityEngine::Rendering::FloatParameter* cloudFogStartDistance; // 0x80
		::UnityEngine::Rendering::ColorParameter* cloudFogGradient0; // 0x88
		::UnityEngine::Rendering::FloatParameter* cloudFogDistance0; // 0x90
		::UnityEngine::Rendering::ColorParameter* cloudFogGradient1; // 0x98
		::UnityEngine::Rendering::FloatParameter* cloudFogDistance1; // 0xA0
		::UnityEngine::Rendering::ColorParameter* cloudFogGradient2; // 0xA8
		::UnityEngine::Rendering::FloatParameter* cloudFogDistance2; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::miHoYo::HYG::EnviroSkyNew* get_GlobalEnviroSkyNew()
		{
			return ((::miHoYo::HYG::EnviroSkyNew*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_GET_GLOBALENVIROSKYNEW_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_INIT_OFFSET))(this);
		}

		::System::Void InitCloud()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_INITCLOUD_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void SwitchShowCloud(::System::Boolean F043D59F10F74DB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_SWITCHSHOWCLOUD_OFFSET))(this, F043D59F10F74DB2);
		}

		static ::miHoYo::HYG::CloudRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::CloudRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}
	};
}
