#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class PerformanceTriggerManager; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_PriorityRegInfo; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD808B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS68_0__TOPERFORMANCESHOWINFO_B__0_OFFSET UNITYSDK_OFFSET(0xBD8A210)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager___c__DisplayClass68_0_TypeDefinitionIndex = 10733;

	class PerformanceTriggerManager___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* priorityRegInfo; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager* __4__this; // 0x18
		::System::UInt64 guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Void _ToPerformanceShowInfo_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS68_0__TOPERFORMANCESHOWINFO_B__0_OFFSET))(this);
		}
	};
}
