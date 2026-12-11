#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class GodRayRealTimeComponent; }

#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_E8606860B0CCCDBE_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0x9AD5FA0)
#define MIHOYO_HYG_GODRAYREALTIMECOMPONENT_E8606860B0CCCDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD5BB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GodRayRealTimeComponent_E8606860B0CCCDBE_TypeDefinitionIndex = 2321;

	class GodRayRealTimeComponent_E8606860B0CCCDBE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_E8606860B0CCCDBE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GodRayRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::GodRayRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GODRAYREALTIMECOMPONENT_E8606860B0CCCDBE_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
