#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableArray_1_TypeDefinitionIndex = 59270;

	template <typename T>
	struct alignas(8) ImmutableArray_1
	{
		static ::System::Collections::Immutable::ImmutableArray_1<T>* StaticGet_Empty()
		{
			return (::System::Collections::Immutable::ImmutableArray_1<T>*)Il2CppClass::FromTypeDefinitionIndex(ImmutableArray_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<T>* array; // 0x0
	};
}
