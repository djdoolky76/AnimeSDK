#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MonoKiteState_TypeDefinitionIndex = 25174;

	enum class MonoKiteState : ::System::Int32
	{
		Holding = 0,
		Flying = 1,
		HoldingFlying = 2,
		Back = 3,
	};
}
