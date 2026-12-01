#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnrealTypes
{
	inline static constexpr unsigned int TStrongObjectHandle_1_TypeDefinitionIndex = 28719;

	template <typename T>
	struct alignas(4) TStrongObjectHandle_1
	{
		static ::UnrealTypes::TStrongObjectHandle_1<T>* StaticGet_Invalid()
		{
			return (::UnrealTypes::TStrongObjectHandle_1<T>*)Il2CppClass::FromTypeDefinitionIndex(TStrongObjectHandle_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 _objectIndex; // 0x0
	};
}
