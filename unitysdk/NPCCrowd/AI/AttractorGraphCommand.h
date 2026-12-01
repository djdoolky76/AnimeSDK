#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphCommandType.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphState.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorGraphCommand_TypeDefinitionIndex = 79834;

	struct alignas(4) AttractorGraphCommand
	{
		::NPCCrowd::AI::AttractorGraphCommandType Type; // 0x10
		::System::Int32 AttractorHandler; // 0x14
		::System::Int32 SlotIndex; // 0x18
		::System::UInt32 EntityID; // 0x1C
		::NPCCrowd::AI::AttractorGraphState Result; // 0x20
		::System::Boolean Retry; // 0x24
	};
}
