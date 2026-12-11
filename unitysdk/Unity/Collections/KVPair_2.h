#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int KVPair_2_TypeDefinitionIndex = 59463;

	template <typename T1, typename T2>
	struct alignas(8) KVPair_2
	{
		::PVOID m_Data; // 0x0
		::System::Int32 m_Index; // 0x0
		::System::Int32 m_Next; // 0x0
	};
}
