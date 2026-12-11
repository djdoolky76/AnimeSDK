#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BodyIdData_TypeDefinitionIndex = 16008;

	struct alignas(4) BodyIdData
	{
		::System::UInt32 styleId; // 0x10
		::System::UInt32 colorId; // 0x14
	};
}
