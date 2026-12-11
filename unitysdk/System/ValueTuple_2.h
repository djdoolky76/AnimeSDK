#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System
{
	inline static constexpr unsigned int ValueTuple_2_TypeDefinitionIndex = 42315;

	template <typename T1, typename T2>
	struct alignas(8) ValueTuple_2
	{
		T1 Item1; // 0x0
		T2 Item2; // 0x0
	};
}
