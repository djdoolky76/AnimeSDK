#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class IndoorRealTimeComponent; }

#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_EB3084446656004B_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xA196C30)
#define MIHOYO_HYG_INDOORREALTIMECOMPONENT_EB3084446656004B__CTOR_OFFSET UNITYSDK_OFFSET(0xA1962C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IndoorRealTimeComponent_EB3084446656004B_TypeDefinitionIndex = 24035;

	class IndoorRealTimeComponent_EB3084446656004B : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_EB3084446656004B__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::IndoorRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::IndoorRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INDOORREALTIMECOMPONENT_EB3084446656004B_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
