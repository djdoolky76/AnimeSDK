#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TempAllocator_1_Page_TypeDefinitionIndex = 48963;

	template <typename T>
	struct alignas(8) TempAllocator_1_Page
	{
		::Unity::Collections::NativeArray_1<T> array; // 0x0
		::System::Int32 used; // 0x0
	};
}
