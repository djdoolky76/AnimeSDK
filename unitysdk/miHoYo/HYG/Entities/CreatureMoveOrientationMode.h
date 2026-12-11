#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMoveOrientationMode_TypeDefinitionIndex = 7345;

	enum class CreatureMoveOrientationMode : ::System::Byte
	{
		Forward = 0,
		Backward = 1,
	};
}
