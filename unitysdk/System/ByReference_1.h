#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System
{
	inline static constexpr unsigned int ByReference_1_TypeDefinitionIndex = 42461;

	template <typename T>
	struct alignas(4) ByReference_1
	{
		::System::IntPtr _value; // 0x0
	};
}
