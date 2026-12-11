#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class WeatherOverlapCase; }

#define MIHOYO_HYG_WEATHEROVERLAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A8700)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherOverlapConfig_TypeDefinitionIndex = 12613;

	class WeatherOverlapConfig : public ::System::Object
	{
	public:
		::System::Single DefaultOverlapLerpBeginTime; // 0x10
		::System::Single DefaultOverlapLerpEndTime; // 0x14
		::System::Single DefaultWeatherDurationTime; // 0x18
		::System::Single MeteorShowerUnloadDelay; // 0x1C
		::System::Collections::Generic::List_1<::miHoYo::HYG::WeatherOverlapCase*>* WeatherCaseLst; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHEROVERLAPCONFIG__CTOR_OFFSET))(this);
		}
	};
}
