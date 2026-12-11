#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BuddyAllocator_Header_TypeDefinitionIndex = 48353;

	struct alignas(4) BuddyAllocator_Header
	{
		::System::Int32 branchingOrder; // 0x10
		::System::Int32 levelCount; // 0x14
		::System::Int32 allocationCount; // 0x18
		::System::Int32 freeAllocationIdsCount; // 0x1C
	};
}
