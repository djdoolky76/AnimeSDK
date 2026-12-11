#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GAMEPLAYTAGTRIGGERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD85C30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_GameplayTagTriggerData_TypeDefinitionIndex = 10725;

	class PerformanceTriggerManager_GameplayTagTriggerData : public ::System::Object
	{
	public:
		::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* action; // 0x10
		::System::Boolean onAddOrRemove; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GAMEPLAYTAGTRIGGERDATA__CTOR_OFFSET))(this);
		}
	};
}
