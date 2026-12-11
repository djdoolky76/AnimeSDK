#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { template <typename T> class DynamicArray_1; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DynamicArray_1_Iterator_TypeDefinitionIndex = 54170;

	template <typename T>
	struct alignas(8) DynamicArray_1_Iterator
	{
		::UnityEngine::Rendering::DynamicArray_1<T>* owner; // 0x0
		::System::Int32 index; // 0x0
	};
}
