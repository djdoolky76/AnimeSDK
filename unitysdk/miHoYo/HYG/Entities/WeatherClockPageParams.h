#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_WEATHERCLOCKPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8652110)
#define MIHOYO_HYG_ENTITIES_WEATHERCLOCKPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x8652100)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WeatherClockPageParams_TypeDefinitionIndex = 307;

	class WeatherClockPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WEATHERCLOCKPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WEATHERCLOCKPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
