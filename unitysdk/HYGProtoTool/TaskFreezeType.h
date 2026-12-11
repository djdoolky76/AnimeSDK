#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int TaskFreezeType_TypeDefinitionIndex = 34381;

	enum class TaskFreezeType : ::System::Int32
	{
		None = 0,
		GoingCondition = 1,
		Season = 2,
		FinishCondition = 3,
		NpcOccupied = 4,
		SceneDiffOccupied = 5,
		CreateDynamicEntity = 6,
		AffiliatedTask = 7,
		TaskFreezeMutexGroup = 8,
		NpcMoveOut = 9,
		ChapterCinematicScene = 10,
	};
}
