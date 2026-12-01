#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnrealTypes { class Struct; }

namespace UnrealTypes
{
	inline static constexpr unsigned int FieldEnumerator_1_TypeDefinitionIndex = 28649;

	template <typename T>
	struct alignas(8) FieldEnumerator_1
	{
		::UnrealTypes::Struct* _struct; // 0x0
		::System::Boolean _includeSuper; // 0x0
	};
}
