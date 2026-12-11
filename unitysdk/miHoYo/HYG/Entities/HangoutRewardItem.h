#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HangoutRewardItem_TypeDefinitionIndex = 7606;

	struct alignas(4) HangoutRewardItem
	{
		::System::UInt32 id; // 0x10
		::System::UInt32 count; // 0x14
	};
}
