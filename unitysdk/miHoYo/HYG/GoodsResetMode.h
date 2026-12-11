#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsResetMode_TypeDefinitionIndex = 12081;

	enum class GoodsResetMode : ::System::Int32
	{
		None = 0,
		Daily = 1,
		Weekly = 2,
		Monthly = 3,
	};
}
