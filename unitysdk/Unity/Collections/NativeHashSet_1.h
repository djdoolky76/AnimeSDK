#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeHashSet_1_TypeDefinitionIndex = 59423;

	template <typename T>
	struct alignas(8) NativeHashSet_1
	{
		::PVOID m_Data; // 0x0
	};
}
