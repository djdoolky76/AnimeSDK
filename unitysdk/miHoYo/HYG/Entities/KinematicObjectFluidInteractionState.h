#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicObjectFluidInteractionState_TypeDefinitionIndex = 20341;

	enum class KinematicObjectFluidInteractionState : ::System::Byte
	{
		OutOfFluid = 0,
		InFluid = 1,
		AtBoundary = 2,
	};
}
