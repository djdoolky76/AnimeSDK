#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System
{
	inline static constexpr unsigned int ArraySegment_1_Enumerator_TypeDefinitionIndex = 41692;

	template <typename T>
	struct alignas(8) ArraySegment_1_Enumerator
	{
		::Il2CppArray<T>* _array; // 0x0
		::System::Int32 _start; // 0x0
		::System::Int32 _end; // 0x0
		::System::Int32 _current; // 0x0
	};
}
