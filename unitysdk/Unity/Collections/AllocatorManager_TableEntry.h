#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_TableEntry_TypeDefinitionIndex = 59518;

	struct alignas(4) AllocatorManager_TableEntry
	{
		::System::IntPtr function; // 0x10
		::System::IntPtr state; // 0x18
	};
}
