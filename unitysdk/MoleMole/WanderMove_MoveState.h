#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int WanderMove_MoveState_TypeDefinitionIndex = 56184;

	enum class WanderMove_MoveState : ::System::Int32
	{
		Moving = 1,
		Stay = 2,
		End = 3,
		SelectPoint = 0,
		Error = 4,
	};
}
