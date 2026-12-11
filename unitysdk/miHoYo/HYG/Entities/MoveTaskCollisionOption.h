#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskCollisionOption_TypeDefinitionIndex = 21677;

	enum class MoveTaskCollisionOption : ::System::Int32
	{
		Default = 0,
		IgnoreCharacter = 1,
		IgnoreFurniture = 2,
		IgnoreCharacterAndFurniture = 3,
		IgnoreAll = 4,
	};
}
