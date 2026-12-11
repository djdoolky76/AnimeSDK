#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelEventType_TypeDefinitionIndex = 34441;

	enum class LevelEventType : ::System::Int32
	{
		LevelEventNone = 0,
		LevelEnentClientTrigger = 1,
		LevelEventEnterScene = 2,
		LevelEventLeaveScene = 3,
		LevelEventEncounterSettle = 4,
	};
}
