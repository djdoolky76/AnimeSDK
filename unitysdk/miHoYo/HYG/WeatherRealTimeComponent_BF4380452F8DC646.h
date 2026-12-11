#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class WeatherRealTimeComponent; }

#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_BF4380452F8DC646_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xC3BC6D0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_BF4380452F8DC646__CTOR_OFFSET UNITYSDK_OFFSET(0xC3BAC60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherRealTimeComponent_BF4380452F8DC646_TypeDefinitionIndex = 12655;

	class WeatherRealTimeComponent_BF4380452F8DC646 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_BF4380452F8DC646__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::WeatherRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::WeatherRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_BF4380452F8DC646_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
