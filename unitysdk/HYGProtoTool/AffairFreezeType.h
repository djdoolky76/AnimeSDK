#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int AffairFreezeType_TypeDefinitionIndex = 30318;

	enum class AffairFreezeType : ::System::Int32
	{
		None = 0,
		Season = 1,
		NpcOccupied = 2,
		SceneDiffOccupied = 3,
		StepCondition = 4,
		ChapterCinematicScene = 5,
	};
}
