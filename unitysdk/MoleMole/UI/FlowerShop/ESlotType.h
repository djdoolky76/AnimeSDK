#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::UI::FlowerShop
{
	inline static constexpr unsigned int ESlotType_TypeDefinitionIndex = 65943;

	enum class ESlotType : ::System::Int32
	{
		Base = 0,
		Slot1 = 1,
		Slot3 = 3,
		InValid = -1,
		Slot2 = 2,
	};
}
