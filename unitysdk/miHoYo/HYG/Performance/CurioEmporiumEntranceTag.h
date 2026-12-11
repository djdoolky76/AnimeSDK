#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CurioEmporiumEntranceTag_TypeDefinitionIndex = 1784;

	enum class CurioEmporiumEntranceTag : ::System::UInt32
	{
		Default = 0,
		FirstRecharge = 1,
		SeasonBp = 2,
		HotSale = 3,
		TopUpMall = 4,
		MonthlyPass = 5,
	};
}
