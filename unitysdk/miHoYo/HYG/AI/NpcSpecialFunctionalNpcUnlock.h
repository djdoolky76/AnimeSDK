#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialFunctionalNpcUnlock_TypeDefinitionIndex = 1637;

	enum class NpcSpecialFunctionalNpcUnlock : ::System::Int32
	{
		Unconfigured = 0,
		Always = 1,
		TaskTagComplete = 2,
	};
}
