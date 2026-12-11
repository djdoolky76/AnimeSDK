#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BirthdayCandleState_TypeDefinitionIndex = 13002;

	enum class BirthdayCandleState : ::System::Int32
	{
		Opening = 1,
		Sway = 2,
		Close = 3,
		Closing = 4,
	};
}
