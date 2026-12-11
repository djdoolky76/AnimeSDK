#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LocomotionDrivenMode_TypeDefinitionIndex = 5607;

	enum class LocomotionDrivenMode : ::System::Int32
	{
		ATLDriven = 0,
		ProceduralDriven = 1,
	};
}
