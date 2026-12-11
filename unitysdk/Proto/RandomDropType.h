#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RandomDropType_TypeDefinitionIndex = 39252;

	enum class RandomDropType : ::System::Int32
	{
		None = 0,
		Death = 1,
		DropGadgetState = 2,
		InsituWithDir = 3,
		DropGadgetStateOrDeath = 5,
		Escape = 6,
		Attack = 7,
		Insitu = 8,
		PickUp = 9,
		ChestBagReward = 11,
	};
}
