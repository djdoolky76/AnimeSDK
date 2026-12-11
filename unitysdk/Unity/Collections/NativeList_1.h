#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeList_1_TypeDefinitionIndex = 59371;

	template <typename T>
	struct alignas(8) NativeList_1
	{
		::PVOID m_ListData; // 0x0
	};
}
