#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LucaSlotChangeType_TypeDefinitionIndex = 22249;

	enum class GameplayUtilities_LucaSlotChangeType : ::System::Int32
	{
		Equip = 0,
		Unequip = 1,
		Replace = 2,
	};
}
