#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MomentReadArgs_TypeDefinitionIndex = 16705;

	struct alignas(4) MomentReadArgs
	{
		::System::UInt32 Uid; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 MomentGuid; // 0x18
	};
}
