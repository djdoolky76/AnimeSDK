#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Performance { class PerformanceTriggerManager; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_PriorityRegInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_RegInfo; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS42_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD85C20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS42_0__INITGAMEPLAYTAGLISTENER_B__0_OFFSET UNITYSDK_OFFSET(0xBD8A0E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager___c__DisplayClass42_0_TypeDefinitionIndex = 10729;

	class PerformanceTriggerManager___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceTriggerManager* __4__this; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* info; // 0x18
		::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* priorityRegInfo; // 0x20
		::System::UInt64 guid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS42_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitGameplayTagListener_b__0(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS42_0__INITGAMEPLAYTAGLISTENER_B__0_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
		}
	};
}
