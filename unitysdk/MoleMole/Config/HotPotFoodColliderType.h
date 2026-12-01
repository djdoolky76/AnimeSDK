#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HotPotFoodColliderType_TypeDefinitionIndex = 65669;

	enum class HotPotFoodColliderType : ::System::Int32
	{
		Circle = 1,
		Capsule = 2,
		Box = 0,
	};
}
