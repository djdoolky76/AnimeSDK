#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeQueue_1_TypeDefinitionIndex = 59369;

	template <typename T>
	struct alignas(8) NativeQueue_1
	{
		::PVOID m_Queue; // 0x0
	};
}
