#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Warehouse_NpcWarehouseItemOwner_TypeDefinitionIndex = 22339;

	enum class GameplayUtilities_Warehouse_NpcWarehouseItemOwner : ::System::Int32
	{
		None = 0,
		Player = 1,
		Npc = 2,
	};
}
