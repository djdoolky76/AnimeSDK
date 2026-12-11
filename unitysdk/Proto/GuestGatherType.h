#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GuestGatherType_TypeDefinitionIndex = 40576;

	enum class GuestGatherType : ::System::Int32
	{
		None = 0,
		Fishing = 1,
		Netting = 2,
		Beachcombing = 3,
		Fertilizing = 4,
		Watering = 5,
		TreeCutting = 6,
	};
}
