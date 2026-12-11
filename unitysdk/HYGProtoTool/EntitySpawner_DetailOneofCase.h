#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntitySpawner_DetailOneofCase_TypeDefinitionIndex = 26222;

	enum class EntitySpawner_DetailOneofCase : ::System::Int32
	{
		None = 0,
		EntityByRandomPool = 1000,
		MainSceneRandomFlower = 1001,
		StellarSeaIsland = 1002,
		EntityByConfigId = 1003,
	};
}
