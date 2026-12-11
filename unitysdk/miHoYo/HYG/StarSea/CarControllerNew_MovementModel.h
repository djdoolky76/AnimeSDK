#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int CarControllerNew_MovementModel_TypeDefinitionIndex = 17254;

	enum class CarControllerNew_MovementModel : ::System::Int32
	{
		ConstantAccel = 0,
		TorqueDamped = 1,
	};
}
