#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace System { class Object; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RingBuffer_1_TypeDefinitionIndex = 559;

	template <typename T>
	struct alignas(8) RingBuffer_1
	{
		::Unity::Collections::NativeArray_1<::System::Object*> data; // 0x0
		::System::Int32 index; // 0x0
		::System::Int32 length; // 0x0
		::System::Int32 capacity; // 0x0
	};
}
