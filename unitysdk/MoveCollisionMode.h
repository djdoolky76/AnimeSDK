#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MoveCollisionMode_TypeDefinitionIndex = 14923;

enum class MoveCollisionMode : ::System::Int32
{
	Normal = 0,
	TerrainOnly = 1,
	TerrainFurniture = 2,
	TerrainAndCharacter = 3,
	None = 4,
};
