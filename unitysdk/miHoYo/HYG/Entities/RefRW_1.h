#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RefRW_1_TypeDefinitionIndex = 17952;

	template <typename T>
	struct alignas(8) RefRW_1
	{
		::PVOID _Data; // 0x0
	};
}
