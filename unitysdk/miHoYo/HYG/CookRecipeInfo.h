#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookRecipeInfo_TypeDefinitionIndex = 15141;

	struct alignas(4) CookRecipeInfo
	{
		::System::UInt32 cookState; // 0x10
	};
}
