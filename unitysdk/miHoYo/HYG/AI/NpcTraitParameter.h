#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcTraitParameter_TypeDefinitionIndex = 2060;

	enum class NpcTraitParameter : ::System::Int32
	{
		Initial = 0,
		Minimum = 1,
		Maximum = 2,
		RecoveryPerSecond = 3,
	};
}
