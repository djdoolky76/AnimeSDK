#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int PlanetATLState_TypeDefinitionIndex = 12800;

	enum class PlanetATLState : ::System::Int32
	{
		Start = 1,
		Idle = 2,
		Enter = 3,
		Switch = 4,
		End = 5,
	};
}
