#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class PerformanceManager_F17000CC12A9A258; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_AD5CE68E12FF3431_A0905F7926858FE9_OFFSET UNITYSDK_OFFSET(0xAEDD770)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_AD5CE68E12FF3431_EB41B1F482739716_OFFSET UNITYSDK_OFFSET(0xAEDD740)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_AD5CE68E12FF3431__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDD730)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_AD5CE68E12FF3431_TypeDefinitionIndex = 586;

	class PerformanceManager_AD5CE68E12FF3431 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager_F17000CC12A9A258* E9A0623BF57EBCD1; // 0x10
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x18
		::System::Boolean AF86FD0EDF3DEE3C; // 0x28
		::System::Boolean A32F9B736CBD8841; // 0x29
		::System::Boolean A7B374A8C58A7DEE; // 0x2A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_AD5CE68E12FF3431__CTOR_OFFSET))(this);
		}

		::System::Void EB41B1F482739716()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_AD5CE68E12FF3431_EB41B1F482739716_OFFSET))(this);
		}

		::System::Void A0905F7926858FE9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_AD5CE68E12FF3431_A0905F7926858FE9_OFFSET))(this);
		}
	};
}
