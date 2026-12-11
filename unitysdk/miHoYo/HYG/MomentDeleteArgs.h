#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MomentDeleteArgs_TypeDefinitionIndex = 9199;

	struct alignas(4) MomentDeleteArgs
	{
		::System::UInt32 Uid; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 MomentGuid; // 0x18
	};
}
