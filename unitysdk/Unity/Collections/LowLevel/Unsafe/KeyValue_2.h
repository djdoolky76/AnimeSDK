#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int KeyValue_2_TypeDefinitionIndex = 59439;

	template <typename T1, typename T2>
	struct alignas(8) KeyValue_2
	{
		::PVOID m_Buffer; // 0x0
		::System::Int32 m_Index; // 0x0
		::System::Int32 m_Next; // 0x0
	};
}
