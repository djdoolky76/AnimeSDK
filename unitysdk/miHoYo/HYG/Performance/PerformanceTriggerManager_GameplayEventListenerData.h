#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_EventMatchCondition; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GAMEPLAYEVENTLISTENERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD88310)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_GameplayEventListenerData_TypeDefinitionIndex = 10727;

	class PerformanceTriggerManager_GameplayEventListenerData : public ::System::Object
	{
	public:
		::System::Action* performAction; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager_EventMatchCondition* matchCondition; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag eventTag; // 0x20
		::System::Boolean requireTargetIsOwner; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 ownerGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_GAMEPLAYEVENTLISTENERDATA__CTOR_OFFSET))(this);
		}
	};
}
