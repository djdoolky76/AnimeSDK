#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable64_1_TypeDefinitionIndex = 27190;

	template <typename T>
	struct alignas(4) HashTable64_1
	{
		::Google::FlatBuffers::Table __p; // 0x0
	};
}
