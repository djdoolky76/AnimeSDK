#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB896170)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0xB896140)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB896300)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB8961D0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xB896160)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB8960D0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherPair_TypeDefinitionIndex = 9252;

	struct alignas(4) WeatherPair
	{
		::miHoYo::HYG::EWeather from; // 0x10
		::miHoYo::HYG::EWeather to; // 0x14

		::System::Void _ctor(::miHoYo::HYG::EWeather F4191CE07968336A, ::miHoYo::HYG::EWeather F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EWeather, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR__CTOR_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Audio::Config::WeatherPair EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Audio::Config::WeatherPair))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERPAIR_GETHASHCODE_OFFSET))(this);
		}
	};
}
