#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BellState_TypeDefinitionIndex = 7792;

	enum class BellState : ::System::Byte
	{
		Normal = 0,
		Equipped = 1,
		Disappearing = 2,
	};
}
