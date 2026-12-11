#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int ImmutableArrayView_1_TypeDefinitionIndex = 59666;

	template <typename T>
	struct alignas(8) ImmutableArrayView_1
	{
		::Il2CppArray<::System::Object*>* array; // 0x0
	};
}
