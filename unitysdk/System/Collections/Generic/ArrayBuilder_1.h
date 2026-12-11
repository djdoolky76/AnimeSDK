#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic
{
	inline static constexpr unsigned int ArrayBuilder_1_TypeDefinitionIndex = 43108;

	template <typename T>
	struct alignas(8) ArrayBuilder_1
	{
		::Il2CppArray<T>* _array; // 0x0
		::System::Int32 _count; // 0x0
	};
}
