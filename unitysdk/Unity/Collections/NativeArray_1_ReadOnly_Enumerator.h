#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeArray_1_ReadOnly_Enumerator_TypeDefinitionIndex = 52789;

	template <typename T>
	struct alignas(8) NativeArray_1_ReadOnly_Enumerator
	{
		::System::Object* m_Array; // 0x0
		::System::Int32 m_Index; // 0x0
		T value; // 0x0
	};
}
