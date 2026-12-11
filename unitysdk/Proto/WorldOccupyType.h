#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldOccupyType_TypeDefinitionIndex = 32393;

	enum class WorldOccupyType : ::System::Int32
	{
		WorldOccupyIdle = 0,
		WorldOccupyTaskEvent = 1,
		WorldOccupyMiniTheater = 2,
		WorldOccupyStellar = 3,
		WorldOccupyNpcVisit = 4,
		WorldOccupyNpcInvite = 5,
		WorldOccupyNpcEncounter = 6,
		WorldOccupyBlueprint = 7,
		WorldOccupySystemDecision = 8,
		WorldOccupyDispatch = 9,
		WorldOccupyStellarTask = 10,
		WorldOccupyJellyfish = 11,
		WorldOccupyPhotograph = 12,
		WorldOccupyNpcHangout = 13,
		WorldOccupyDecoration = 14,
		WorldOccupyActivity = 15,
		WorldOccupyNpcMoveOut = 16,
	};
}
