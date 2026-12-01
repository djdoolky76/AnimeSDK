#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace BinaryTracingFramework::Foundation
{
	inline static constexpr unsigned int PoolObjectWarp_1_TypeDefinitionIndex = 35083;

	template <typename T>
	struct alignas(8) PoolObjectWarp_1
	{
		T _poolObject; // 0x0
	};
}
