#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WeatherBasicType.h"
#include "unitysdk/Proto/WeatherExtendType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/A77AF6CA9B08409A.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_WEATHER_FWEATHER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB5A41D0)
#define MIHOYO_HYG_WEATHER_FWEATHER_EQUALS_OFFSET UNITYSDK_OFFSET(0xB5A4300)
#define MIHOYO_HYG_WEATHER_FWEATHER_FROMPERHOURDATA_OFFSET UNITYSDK_OFFSET(0xB5A45C0)
#define MIHOYO_HYG_WEATHER_FWEATHER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB5A44C0)
#define MIHOYO_HYG_WEATHER_FWEATHER_GET_BASICTYPE_OFFSET UNITYSDK_OFFSET(0xB5A40D0)
#define MIHOYO_HYG_WEATHER_FWEATHER_GET_MAINWEATHER_OFFSET UNITYSDK_OFFSET(0xB5A46D0)
#define MIHOYO_HYG_WEATHER_FWEATHER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB5A40F0)
#define MIHOYO_HYG_WEATHER_FWEATHER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB5A4330)
#define MIHOYO_HYG_WEATHER_FWEATHER_SET_BASICTYPE_OFFSET UNITYSDK_OFFSET(0xB5A42F0)
#define MIHOYO_HYG_WEATHER_FWEATHER_SET_MAINWEATHER_OFFSET UNITYSDK_OFFSET(0xB5A40E0)
#define MIHOYO_HYG_WEATHER_FWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB5A4090)

namespace miHoYo::HYG::Weather
{
	inline static constexpr unsigned int FWeather_TypeDefinitionIndex = 8035;

	class FWeather : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Weather::FWeather** StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Weather::FWeather**)Il2CppClass::FromTypeDefinitionIndex(FWeather_TypeDefinitionIndex)->GetStaticField(0x7C18, 2);
		}
		::System::Collections::Generic::List_1<::Proto::WeatherExtendType>* extendTypes; // 0x10
		::Proto::WeatherBasicType _basicType_k__BackingField; // 0x18
		::System::Int32 windDirection; // 0x1C
		::miHoYo::HYG::EWeather _mainWeather_k__BackingField; // 0x20
		::System::Int32 windSpeedLevel; // 0x24

		::System::Void _ctor(::Proto::WeatherBasicType EC4320F3AE369AF3)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherBasicType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER__CTOR_OFFSET))(this, EC4320F3AE369AF3);
		}

		::Proto::WeatherBasicType get_basicType()
		{
			return ((::Proto::WeatherBasicType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_GET_BASICTYPE_OFFSET))(this);
		}

		::System::Void set_mainWeather(::miHoYo::HYG::EWeather E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_SET_MAINWEATHER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean op_Equality(::miHoYo::HYG::Weather::FWeather* BF834F5665C88EA2, ::miHoYo::HYG::Weather::FWeather* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Weather::FWeather*, ::miHoYo::HYG::Weather::FWeather*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void set_basicType(::Proto::WeatherBasicType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherBasicType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_SET_BASICTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Boolean op_Inequality(::miHoYo::HYG::Weather::FWeather* BF834F5665C88EA2, ::miHoYo::HYG::Weather::FWeather* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Weather::FWeather*, ::miHoYo::HYG::Weather::FWeather*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::miHoYo::HYG::Weather::FWeather* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Weather::FWeather*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::miHoYo::HYG::Weather::FWeather* FromPerHourData(::A77AF6CA9B08409A BEBC399B2AEB0433)
		{
			return ((::miHoYo::HYG::Weather::FWeather*(*)(::A77AF6CA9B08409A))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_FROMPERHOURDATA_OFFSET))(BEBC399B2AEB0433);
		}

		::miHoYo::HYG::EWeather get_mainWeather()
		{
			return ((::miHoYo::HYG::EWeather(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHER_FWEATHER_GET_MAINWEATHER_OFFSET))(this);
		}
	};
}
