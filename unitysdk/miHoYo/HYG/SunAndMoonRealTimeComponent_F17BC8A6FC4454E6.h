#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class SunAndMoonRealTimeComponent; }

#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_F17BC8A6FC4454E6_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xA607290)
#define MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_F17BC8A6FC4454E6__CTOR_OFFSET UNITYSDK_OFFSET(0xA6064F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SunAndMoonRealTimeComponent_F17BC8A6FC4454E6_TypeDefinitionIndex = 2767;

	class SunAndMoonRealTimeComponent_F17BC8A6FC4454E6 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_F17BC8A6FC4454E6__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SunAndMoonRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::SunAndMoonRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SUNANDMOONREALTIMECOMPONENT_F17BC8A6FC4454E6_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
