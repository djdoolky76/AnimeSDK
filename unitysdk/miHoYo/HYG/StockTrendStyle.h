#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StockTrendStyle_TypeDefinitionIndex = 5299;

	enum class StockTrendStyle : ::System::UInt32
	{
		RedUpGreenDown = 0,
		GreenUpRedDown = 1,
	};
}
