#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Fixed2_1_TypeDefinitionIndex = 47712;

	template <typename T>
	struct alignas(8) Fixed2_1
	{
		T item1; // 0x0
		T item2; // 0x0
	};
}
