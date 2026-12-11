#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System
{
	inline static constexpr unsigned int Nullable_1_TypeDefinitionIndex = 42883;

	template <typename T>
	struct alignas(8) Nullable_1
	{
		::System::Boolean hasValue; // 0x0
		T value; // 0x0
	};
}
