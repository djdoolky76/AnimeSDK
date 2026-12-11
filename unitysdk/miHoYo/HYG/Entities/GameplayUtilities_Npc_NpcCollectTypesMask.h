#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Npc_NpcCollectTypesMask_TypeDefinitionIndex = 22239;

	enum class GameplayUtilities_Npc_NpcCollectTypesMask : ::System::Byte
	{
		None = 0,
		Picking = 1,
		PickingFlower = 2,
		Mining = 4,
		Felling = 8,
		Fishing = 16,
		Buchong = 32,
		Ganhai = 64,
		Harvest = 128,
	};
}
