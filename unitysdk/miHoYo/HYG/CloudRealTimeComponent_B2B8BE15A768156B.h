#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class CloudRealTimeComponent; }

#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_B2B8BE15A768156B_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xC767EB0)
#define MIHOYO_HYG_CLOUDREALTIMECOMPONENT_B2B8BE15A768156B__CTOR_OFFSET UNITYSDK_OFFSET(0xC7672B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CloudRealTimeComponent_B2B8BE15A768156B_TypeDefinitionIndex = 14088;

	class CloudRealTimeComponent_B2B8BE15A768156B : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_B2B8BE15A768156B__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::CloudRealTimeComponent* EF43DFECE0B601F4()
		{
			return ((::miHoYo::HYG::CloudRealTimeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CLOUDREALTIMECOMPONENT_B2B8BE15A768156B_EF43DFECE0B601F4_OFFSET))(this);
		}
	};
}
