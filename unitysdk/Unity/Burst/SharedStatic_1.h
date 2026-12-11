#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int SharedStatic_1_TypeDefinitionIndex = 60886;

	template <typename T>
	struct alignas(8) SharedStatic_1
	{
		::PVOID _buffer; // 0x0
	};
}
