#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DynamicArray_1_RangeEnumerable_TypeDefinitionIndex = 54172;

	template <typename T>
	struct alignas(8) DynamicArray_1_RangeEnumerable
	{
		::System::Object* iterator; // 0x0
	};
}
