#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ApproxAtmosphereFogRealTimeComponent; }

#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_E72045E724704BCD_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0x889E500)
#define MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_E72045E724704BCD__CTOR_OFFSET UNITYSDK_OFFSET(0x889D310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ApproxAtmosphereFogRealTimeComponent_E72045E724704BCD_TypeDefinitionIndex = 19510;

	class ApproxAtmosphereFogRealTimeComponent_E72045E724704BCD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_E72045E724704BCD__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::ApproxAtmosphereFogRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::ApproxAtmosphereFogRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_APPROXATMOSPHEREFOGREALTIMECOMPONENT_E72045E724704BCD_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
