#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_RootGridSelectMethod_TypeDefinitionIndex = 22289;

	enum class GameplayUtilities_Shovel_RootGridSelectMethod : ::System::Int32
	{
		AvatarBased = 0,
		CameraBased = 1,
		Cube0Based = 2,
	};
}
