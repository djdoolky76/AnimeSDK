#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PropertyType_TypeDefinitionIndex = 27558;

	enum class PropertyType : ::System::Int32
	{
		SlotMaxHp = 0,
		SlotAttack = 1,
		SlotDefence = 2,
		SlotElement = 3,
		SlotJob = 4,
		SlotStamina = 8,
		SlotMax = 10,
	};
}
