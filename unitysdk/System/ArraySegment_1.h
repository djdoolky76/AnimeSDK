#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System
{
	inline static constexpr unsigned int ArraySegment_1_TypeDefinitionIndex = 41693;

	template <typename T>
	struct alignas(8) ArraySegment_1
	{
		static ::System::ArraySegment_1<T>* StaticGet__Empty_k__BackingField()
		{
			return (::System::ArraySegment_1<T>*)Il2CppClass::FromTypeDefinitionIndex(ArraySegment_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<T>* _array; // 0x0
		::System::Int32 _offset; // 0x0
		::System::Int32 _count; // 0x0
	};
}
