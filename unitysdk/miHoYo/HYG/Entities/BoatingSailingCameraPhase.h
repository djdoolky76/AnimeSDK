#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BoatingSailingCameraPhase_TypeDefinitionIndex = 23394;

	enum class BoatingSailingCameraPhase : ::System::Byte
	{
		Boat = 0,
		Lighthouse = 1,
	};
}
