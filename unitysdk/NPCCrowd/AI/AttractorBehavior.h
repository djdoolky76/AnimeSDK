#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorBehaviorType.h"
#include "unitysdk/NPCCrowd/AI/ConditionActionItem.h"
#include "unitysdk/NPCCrowd/AI/ConditionEventItem.h"
#include "unitysdk/NPCCrowd/AI/TimeControl.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPCCrowd/AI/ConditionContext.h"

namespace NPCCrowd::AI { class AIActionRefItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_ATTRACTORBEHAVIOR_GETACTIONREFITEM_OFFSET UNITYSDK_OFFSET(0x7CEA70)
#define NPCCROWD_AI_ATTRACTORBEHAVIOR_GETEVENT_OFFSET UNITYSDK_OFFSET(0x7CEA60)
#define NPCCROWD_AI_ATTRACTORBEHAVIOR_GET_ISAIACTION_OFFSET UNITYSDK_OFFSET(0x5CA2F0)
#define NPCCROWD_AI_ATTRACTORBEHAVIOR_GET_ISGRAPH_OFFSET UNITYSDK_OFFSET(0x7393C0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorBehavior_TypeDefinitionIndex = 58319;

	struct alignas(8) AttractorBehavior
	{
		::NPCCrowd::AI::AttractorBehaviorType behaviorType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::NPCCrowd::AI::ConditionActionItem>* conditionActionItems; // 0x18
		::System::Collections::Generic::List_1<::NPCCrowd::AI::ConditionEventItem>* conditionEventItems; // 0x20
		::System::Boolean randomPickSingleAction; // 0x28
		::System::Byte _padding1[0x3];
		::NPCCrowd::AI::TimeControl timeControl; // 0x2C

		::System::Boolean get_IsAIAction()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBEHAVIOR_GET_ISAIACTION_OFFSET))(this);
		}

		::System::Boolean get_IsGraph()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBEHAVIOR_GET_ISGRAPH_OFFSET))(this);
		}

		::System::String* GetEvent(::NPCCrowd::AI::ConditionContext context)
		{
			return ((::System::String*(*)(::PVOID, ::NPCCrowd::AI::ConditionContext))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBEHAVIOR_GETEVENT_OFFSET))(this, context);
		}

		::System::Collections::Generic::List_1<::NPCCrowd::AI::AIActionRefItem*>* GetActionRefItem(::NPCCrowd::AI::ConditionContext context)
		{
			return ((::System::Collections::Generic::List_1<::NPCCrowd::AI::AIActionRefItem*>*(*)(::PVOID, ::NPCCrowd::AI::ConditionContext))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBEHAVIOR_GETACTIONREFITEM_OFFSET))(this, context);
		}
	};
}
