#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GadgetState_TypeDefinitionIndex = 29389;

	enum class GadgetState : ::System::Int32
	{
		None = 0,
		Collectible = 1,
		Collected = 2,
	};
}
