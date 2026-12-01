#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPCCrowd/AI/ConditionContext.h"

namespace NPCCrowd::AI { class CrowdConditionBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_CONDITIONEVENTITEM_CHECKCONDITIONS_OFFSET UNITYSDK_OFFSET(0x745760)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int ConditionEventItem_TypeDefinitionIndex = 50427;

	struct alignas(8) ConditionEventItem
	{
		::System::Collections::Generic::List_1<::NPCCrowd::AI::CrowdConditionBase*>* conditions; // 0x10
		::System::String* eventString; // 0x18

		::System::Boolean CheckConditions(::NPCCrowd::AI::ConditionContext context)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::ConditionContext))((::PBYTE)hIl2Cpp + NPCCROWD_AI_CONDITIONEVENTITEM_CHECKCONDITIONS_OFFSET))(this, context);
		}
	};
}
