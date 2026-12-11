#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ChoiceStyle_TypeDefinitionIndex = 15885;

	enum class ChoiceStyle : ::System::Int32
	{
		Normal = 0,
		Locked = 1,
		Main = 2,
		Icon = 3,
		Favor = 4,
		HighLightWithIcon = 5,
	};
}
