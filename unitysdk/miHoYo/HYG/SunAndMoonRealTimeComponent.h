#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class LensFlareComponentSRP; }
namespace UnityEngine::Rendering { class TextureParameter; }
namespace UnityEngine::Rendering { class Vector3Parameter; }
namespace UnityEngine::Rendering { class Vector4Parameter; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYLENSFLARE_OFFSET UNITYSDK_OFFSET(0xA6057D0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYLIGHTCOOKIE_OFFSET UNITYSDK_OFFSET(0xA605B20)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYLIGHTDIR_OFFSET UNITYSDK_OFFSET(0xA604AF0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYSUNANDMOONCOLORANDSIZE_OFFSET UNITYSDK_OFFSET(0xA604600)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYSUNANDMOONPOSITION_OFFSET UNITYSDK_OFFSET(0xA6043F0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA6042F0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xA606400)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_FORWARD2EULER_OFFSET UNITYSDK_OFFSET(0xA606950)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_MOONFORWARD_OFFSET UNITYSDK_OFFSET(0xA6041E0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_MOONPOSITION_OFFSET UNITYSDK_OFFSET(0xA6060A0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_SUNFORWARD_OFFSET UNITYSDK_OFFSET(0xA6042C0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_SUNPOSITION_OFFSET UNITYSDK_OFFSET(0xA606500)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET UNITYSDK_OFFSET(0xA6066E0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xA604210)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xA606550)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xA606BB0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_TRYGETLIGHT_OFFSET UNITYSDK_OFFSET(0xA6060F0)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA606D50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SunAndMoonRealTimeComponent_TypeDefinitionIndex = 2768;

	class SunAndMoonRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SunAndMoonRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x7585, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableSunAndMoon; // 0x38
		::UnityEngine::Rendering::FloatParameter* sunDiskSize; // 0x40
		::UnityEngine::Rendering::ColorParameter* sunDiskColor; // 0x48
		::UnityEngine::Rendering::FloatParameter* moonDiskSize; // 0x50
		::UnityEngine::Rendering::ColorParameter* moonDiskColor; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* lightClampThreshold; // 0x60
		::UnityEngine::Rendering::BoolParameter* isNight; // 0x68
		::UnityEngine::Rendering::Vector3Parameter* sunForward; // 0x70
		::UnityEngine::Rendering::Vector3Parameter* moonForward; // 0x78
		::UnityEngine::Rendering::Vector4Parameter* sunPosition; // 0x80
		::UnityEngine::Rendering::Vector4Parameter* moonPosition; // 0x88
		::UnityEngine::Rendering::Vector3Parameter* secondaryLightDir; // 0x90
		::UnityEngine::Rendering::BoolParameter* enableLensFlare; // 0x98
		::UnityEngine::Rendering::ClampedFloatParameter* lensFlareIntensity; // 0xA0
		::UnityEngine::Rendering::BoolParameter* enableLightCookie; // 0xA8
		::UnityEngine::Rendering::TextureParameter* lightCookie; // 0xB0
		::UnityEngine::Rendering::FloatParameter* lightCookieSize; // 0xB8
		::UnityEngine::Rendering::FloatParameter* lightCookieSpeed; // 0xC0
		::UnityEngine::Rendering::ClampedFloatParameter* lightCookieIntensity; // 0xC8
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* _additionalLightData; // 0xD0
		::UnityEngine::Rendering::LensFlareComponentSRP* _lensFlareSRP; // 0xD8
		::UnityEngine::Light* _cacheLight; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_MoonForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_MOONFORWARD_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_SunForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_SUNFORWARD_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_MoonPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_MOONPOSITION_OFFSET))(this);
		}

		::System::Void ApplyLightCookie()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYLIGHTCOOKIE_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::UnityEngine::Vector3 get_SunPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_GET_SUNPOSITION_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void ResetAllParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_RESETALLPARAMETERS_OFFSET))(this);
		}

		::UnityEngine::Vector3 Forward2Euler(::UnityEngine::Vector3 F73FAE8127CAD413)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_FORWARD2EULER_OFFSET))(this, F73FAE8127CAD413);
		}

		static ::miHoYo::HYG::SunAndMoonRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::SunAndMoonRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void ApplySunAndMoonPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYSUNANDMOONPOSITION_OFFSET))(this);
		}

		::System::Void ApplyLensFlare(::System::Boolean F043D59F10F74DB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYLENSFLARE_OFFSET))(this, F043D59F10F74DB2);
		}

		::System::Void ApplyLightDir()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYLIGHTDIR_OFFSET))(this);
		}

		::System::Void ApplySunAndMoonColorAndSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_APPLYSUNANDMOONCOLORANDSIZE_OFFSET))(this);
		}

		::System::Void TryGetLight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_TRYGETLIGHT_OFFSET))(this);
		}
	};
}
