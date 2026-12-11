#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueueBlockHeader_TypeDefinitionIndex = 59472;

	struct alignas(8) UnsafeQueueBlockHeader
	{
		::PVOID m_NextBlock; // 0x10
		::System::Int32 m_NumItems; // 0x18
	};
}
