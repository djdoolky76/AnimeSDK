#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TipType_TypeDefinitionIndex = 5099;

	enum class TipType : ::System::Int32
	{
		None = 0,
		NormalTip = 1,
		ConditionTip = 2,
	};
}
