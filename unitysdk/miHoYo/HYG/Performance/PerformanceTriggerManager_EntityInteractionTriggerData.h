#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ENTITYINTERACTIONTRIGGERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD87920)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_EntityInteractionTriggerData_TypeDefinitionIndex = 10726;

	class PerformanceTriggerManager_EntityInteractionTriggerData : public ::System::Object
	{
	public:
		::System::Action* performAction; // 0x10
		::System::UInt64 targetEditorGuid; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag interactTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_ENTITYINTERACTIONTRIGGERDATA__CTOR_OFFSET))(this);
		}
	};
}
