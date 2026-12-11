#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldTempCloseVisitReason_TypeDefinitionIndex = 28757;

	enum class WorldTempCloseVisitReason : ::System::Int32
	{
		None = 0,
		IslandEdit = 1,
		RoomEdit = 2,
		NpcRoomEdit = 3,
		CalcScore = 4,
		Blueprint = 5,
		CloseStation = 6,
		WorldTempNeedVisitApplyReasonNpcAffair = 7,
		NpcVisit = 8,
	};
}
