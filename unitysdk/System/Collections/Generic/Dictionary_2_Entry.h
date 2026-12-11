#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic
{
	inline static constexpr unsigned int Dictionary_2_Entry_TypeDefinitionIndex = 41819;

	template <typename T1, typename T2>
	struct alignas(8) Dictionary_2_Entry
	{
		::System::Int32 hashCode; // 0x0
		::System::Int32 next; // 0x0
		T1 key; // 0x0
		T2 value; // 0x0
	};
}
