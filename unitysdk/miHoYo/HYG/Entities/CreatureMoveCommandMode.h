#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMoveCommandMode_TypeDefinitionIndex = 1904;

	enum class CreatureMoveCommandMode : ::System::Byte
	{
		NormalMove = 0,
		CircleMove = 1,
	};
}
