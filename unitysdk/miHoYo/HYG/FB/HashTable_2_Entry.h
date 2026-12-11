#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable_2_Entry_TypeDefinitionIndex = 39873;

	template <typename T1, typename T2>
	struct alignas(8) HashTable_2_Entry
	{
		T1 Key; // 0x0
		T2 Value; // 0x0
	};
}
