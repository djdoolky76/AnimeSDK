#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int FunctionPointer_1_TypeDefinitionIndex = 60859;

	template <typename T>
	struct alignas(4) FunctionPointer_1
	{
		::System::IntPtr _ptr; // 0x0
	};
}
