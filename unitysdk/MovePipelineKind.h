#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MovePipelineKind_TypeDefinitionIndex = 13862;

enum class MovePipelineKind : ::System::Int32
{
	Character = 0,
	NoCollision = 1,
	TerrainAndFurniture = 2,
	Frozen = 3,
};
