#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int BurstLike_SharedStatic_1_TypeDefinitionIndex = 52446;

	template <typename T>
	struct alignas(8) BurstLike_SharedStatic_1
	{
		::PVOID _buffer; // 0x0
	};
}
