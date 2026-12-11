#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FinePlaceBoard_TypeDefinitionIndex = 2113;

	struct alignas(4) FinePlaceBoard
	{
		::System::Int32 length; // 0x10
		::System::Int32 count; // 0x14
	};
}
