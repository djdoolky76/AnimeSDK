#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnrealTypes
{
	inline static constexpr unsigned int TWeakObjectHandle_1_TypeDefinitionIndex = 28721;

	template <typename T>
	struct alignas(4) TWeakObjectHandle_1
	{
		static ::UnrealTypes::TWeakObjectHandle_1<T>* StaticGet_Invalid()
		{
			return (::UnrealTypes::TWeakObjectHandle_1<T>*)Il2CppClass::FromTypeDefinitionIndex(TWeakObjectHandle_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 _objectIndex; // 0x0
		::System::Int32 _objectSerialNumber; // 0x0
	};
}
