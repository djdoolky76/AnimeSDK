#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_ConstellationSlotState_TypeDefinitionIndex = 5522;

	enum class SocialModule_ConstellationSlotState : ::System::Int32
	{
		Empty = 0,
		Loading = 1,
		Displayed = 2,
	};
}
