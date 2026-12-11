#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityData_DetailOneofCase_TypeDefinitionIndex = 35026;

	enum class EntityData_DetailOneofCase : ::System::Int32
	{
		None = 0,
		GadgetInfo = 101,
		NpcHouseInfo = 102,
		PitBuriedItemInfo = 104,
		NpcCaravanInfo = 105,
		FunctionAreaInfo = 106,
		CookwareInfo = 107,
		PlanetTreeInfo = 108,
		TeleportInfo = 109,
		SnowballTargetInfo = 110,
	};
}
