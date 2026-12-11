#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintComponentDistance_NumberType_TypeDefinitionIndex = 21842;

	enum class OverheadHintComponentDistance_NumberType : ::System::Int32
	{
		None = 0,
		CeilToInt = 1,
		FloorToInt = 2,
	};
}
