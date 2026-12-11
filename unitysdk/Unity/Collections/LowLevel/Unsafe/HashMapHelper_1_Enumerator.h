#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int HashMapHelper_1_Enumerator_TypeDefinitionIndex = 59494;

	template <typename T>
	struct alignas(8) HashMapHelper_1_Enumerator
	{
		::PVOID m_Data; // 0x0
		::System::Int32 m_Index; // 0x0
		::System::Int32 m_BucketIndex; // 0x0
		::System::Int32 m_NextIndex; // 0x0
	};
}
