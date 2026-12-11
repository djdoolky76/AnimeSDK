#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { template <typename T> class DynamicArray_1; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DynamicArray_1_RangeEnumerable_RangeIterator_TypeDefinitionIndex = 54171;

	template <typename T>
	struct alignas(8) DynamicArray_1_RangeEnumerable_RangeIterator
	{
		::UnityEngine::Rendering::DynamicArray_1<T>* owner; // 0x0
		::System::Int32 index; // 0x0
		::System::Int32 first; // 0x0
		::System::Int32 last; // 0x0
	};
}
