#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeArray_1_ReadOnly_TypeDefinitionIndex = 52790;

	template <typename T>
	struct alignas(8) NativeArray_1_ReadOnly
	{
		::PVOID m_Buffer; // 0x0
		::System::Int32 m_Length; // 0x0
	};
}
