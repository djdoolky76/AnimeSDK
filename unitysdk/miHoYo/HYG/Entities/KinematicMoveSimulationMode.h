#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicMoveSimulationMode_TypeDefinitionIndex = 6177;

	enum class KinematicMoveSimulationMode : ::System::Byte
	{
		Manual = 0,
		BeforePhysics = 1,
	};
}
