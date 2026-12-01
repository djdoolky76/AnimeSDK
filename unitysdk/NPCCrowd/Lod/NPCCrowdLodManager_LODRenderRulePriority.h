#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdLodManager_LODRenderRulePriority_TypeDefinitionIndex = 79371;

	enum class NPCCrowdLodManager_LODRenderRulePriority : ::System::Int32
	{
		Low = 100,
		High = 300,
		Lowest = 0,
		Highest = 400,
		Normal = 200,
		SpawnPathGraph = 250,
	};
}
