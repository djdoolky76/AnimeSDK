#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RoomScoreType_TypeDefinitionIndex = 28344;

	enum class RoomScoreType : ::System::Int32
	{
		None = 0,
		Nub = 1,
		Classify2 = 2,
		Rank = 3,
		Classify2Nub = 4,
		Classify1Nub = 5,
		Colour = 6,
		Package = 7,
	};
}
