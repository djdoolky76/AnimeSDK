#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Mono
{
	inline static constexpr unsigned int ValueTuple_1_TypeDefinitionIndex = 42617;

	template <typename T>
	struct alignas(8) ValueTuple_1
	{
		T Item1; // 0x0
	};
}
