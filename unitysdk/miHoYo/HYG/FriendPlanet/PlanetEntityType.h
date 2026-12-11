#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int PlanetEntityType_TypeDefinitionIndex = 1955;

	enum class PlanetEntityType : ::System::Int32
	{
		House = 0,
		Luca = 1,
		Mushroom = 2,
		Flower = 3,
		Tree = 4,
		NPC = 5,
		Resource = 6,
		Animal = 7,
	};
}
