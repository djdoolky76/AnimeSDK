#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_PreviewPerfPhase_TypeDefinitionIndex = 19261;

	enum class FishTankV2Mono_PreviewPerfPhase : ::System::Int32
	{
		None = 0,
		ApproachLow = 1,
		RiseToPoint = 2,
		Hold = 3,
		CircleBack = 4,
		Rejoin = 5,
	};
}
