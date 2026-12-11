#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherBgmFeature.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD4913D0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0xD491350)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD4913C0)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD491400)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xD491340)
#define MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD491370)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherBgmFeaturePair_TypeDefinitionIndex = 18638;

	struct alignas(4) WeatherBgmFeaturePair
	{
		::miHoYo::HYG::Audio::Config::WeatherBgmFeature from; // 0x10
		::miHoYo::HYG::Audio::Config::WeatherBgmFeature to; // 0x14

		::System::Void _ctor(::miHoYo::HYG::Audio::Config::WeatherBgmFeature F4191CE07968336A, ::miHoYo::HYG::Audio::Config::WeatherBgmFeature F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::WeatherBgmFeature, ::miHoYo::HYG::Audio::Config::WeatherBgmFeature))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR__CTOR_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Audio::Config::WeatherBgmFeaturePair EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Audio::Config::WeatherBgmFeaturePair))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WEATHERBGMFEATUREPAIR_TOSTRING_OFFSET))(this);
		}
	};
}
