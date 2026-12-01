#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalArgueGoalMode_TypeDefinitionIndex = 89269;

	enum class GalArgueGoalMode : ::System::Int32
	{
		ReduceToZero = 0,
		AddToMax = 1,
	};
}
