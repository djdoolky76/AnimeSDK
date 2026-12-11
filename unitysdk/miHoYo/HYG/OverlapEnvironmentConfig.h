#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace System { class String; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { class WeatherOverlap; }
namespace miHoYo::HYG { class WeatherOverlapConfig; }

#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERBEGINLERPTIME_OFFSET UNITYSDK_OFFSET(0x86E3EE0)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERBYSCENEID_OFFSET UNITYSDK_OFFSET(0x86E43F0)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERENDLERPTIME_OFFSET UNITYSDK_OFFSET(0x86E3C80)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERINCASE_OFFSET UNITYSDK_OFFSET(0x86E3FD0)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERINTERNAL_OFFSET UNITYSDK_OFFSET(0x86E3B70)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERPROFILER_OFFSET UNITYSDK_OFFSET(0x86E4730)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHER_1_OFFSET UNITYSDK_OFFSET(0x86E3D70)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHER_OFFSET UNITYSDK_OFFSET(0x86E3A40)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x86E47F0)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_ISCLOUDGRADIENTPEER_OFFSET UNITYSDK_OFFSET(0x86E4650)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_ISCURRENTSCENEINDOOR_OFFSET UNITYSDK_OFFSET(0x86E42B0)
#define MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x86E43C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverlapEnvironmentConfig_TypeDefinitionIndex = 19044;

	class OverlapEnvironmentConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::OverlapEnvironmentConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::OverlapEnvironmentConfig**)Il2CppClass::FromTypeDefinitionIndex(OverlapEnvironmentConfig_TypeDefinitionIndex)->GetStaticField(0x6590, 2);
		}
		::miHoYo::HYG::WeatherOverlapConfig* WeatherOverlapConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::WeatherOverlap* GetWeather(::miHoYo::HYG::EWeather FBD71EC948836133, ::System::Boolean AC095B2522C7F25C)
		{
			return ((::miHoYo::HYG::WeatherOverlap*(*)(::PVOID, ::miHoYo::HYG::EWeather, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHER_OFFSET))(this, FBD71EC948836133, AC095B2522C7F25C);
		}

		::System::Single GetWeatherEndLerpTime(::miHoYo::HYG::EWeather FBD71EC948836133)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERENDLERPTIME_OFFSET))(this, FBD71EC948836133);
		}

		::System::Single GetWeatherBeginLerpTime(::miHoYo::HYG::EWeather FBD71EC948836133)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERBEGINLERPTIME_OFFSET))(this, FBD71EC948836133);
		}

		::miHoYo::HYG::WeatherOverlap* GetWeatherInCase(::miHoYo::HYG::EWeather FBD71EC948836133, ::System::String* BD8CE77AD88D46F5)
		{
			return ((::miHoYo::HYG::WeatherOverlap*(*)(::PVOID, ::miHoYo::HYG::EWeather, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERINCASE_OFFSET))(this, FBD71EC948836133, BD8CE77AD88D46F5);
		}

		::System::Boolean IsCurrentSceneIndoor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_ISCURRENTSCENEINDOOR_OFFSET))(this);
		}

		::miHoYo::HYG::WeatherOverlap* GetWeatherInternal(::miHoYo::HYG::EWeather FBD71EC948836133, ::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Boolean AC095B2522C7F25C)
		{
			return ((::miHoYo::HYG::WeatherOverlap*(*)(::PVOID, ::miHoYo::HYG::EWeather, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERINTERNAL_OFFSET))(this, FBD71EC948836133, B7B1DD6A2D7BC6EC, AC095B2522C7F25C);
		}

		::miHoYo::HYG::WeatherOverlap* GetWeatherBySceneId(::miHoYo::HYG::EWeather AE0F60883982C9DD, ::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::miHoYo::HYG::WeatherOverlap*(*)(::PVOID, ::miHoYo::HYG::EWeather, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERBYSCENEID_OFFSET))(this, AE0F60883982C9DD, B7B1DD6A2D7BC6EC);
		}

		static ::System::Boolean IsCloudGradientPeer(::miHoYo::HYG::EWeather F910A2BA0F8F6CB7)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_ISCLOUDGRADIENTPEER_OFFSET))(F910A2BA0F8F6CB7);
		}

		::miHoYo::HYG::EnvironmentVolumeProfile* GetWeatherProfiler(::miHoYo::HYG::EWeather AE0F60883982C9DD)
		{
			return ((::miHoYo::HYG::EnvironmentVolumeProfile*(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHERPROFILER_OFFSET))(this, AE0F60883982C9DD);
		}

		static ::miHoYo::HYG::OverlapEnvironmentConfig* get_instance()
		{
			return ((::miHoYo::HYG::OverlapEnvironmentConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GET_INSTANCE_OFFSET))();
		}

		::miHoYo::HYG::WeatherOverlap* GetWeather_1(::miHoYo::HYG::EWeather FBD71EC948836133)
		{
			return ((::miHoYo::HYG::WeatherOverlap*(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERLAPENVIRONMENTCONFIG_GETWEATHER_1_OFFSET))(this, FBD71EC948836133);
		}
	};
}
