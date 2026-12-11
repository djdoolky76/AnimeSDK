#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelPhaseStatus_TypeDefinitionIndex = 35399;

	enum class PrizeWheelPhaseStatus : ::System::Int32
	{
		PrizeWheelPhaseIdle = 0,
		PrizeWheelPhaseFunding = 1,
		PrizeWheelPhaseDrawing = 2,
		PrizeWheelPhaseCooldown = 3,
	};
}
