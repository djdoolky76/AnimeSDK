#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable32_1_TypeDefinitionIndex = 26385;

	template <typename T>
	struct alignas(4) HashTable32_1
	{
		::Google::FlatBuffers::Table __p; // 0x0
	};
}
