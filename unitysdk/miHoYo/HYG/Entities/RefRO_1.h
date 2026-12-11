#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RefRO_1_TypeDefinitionIndex = 6349;

	template <typename T>
	struct alignas(8) RefRO_1
	{
		::PVOID _Data; // 0x0
	};
}
