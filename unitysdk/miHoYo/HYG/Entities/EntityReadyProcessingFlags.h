#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityReadyProcessingFlags_TypeDefinitionIndex = 21682;

	enum class EntityReadyProcessingFlags : ::System::Int32
	{
		FirstReplication = 1,
		Teleport = 2,
		EnterSceneOrHouse = 4,
		FakeStoolNavmesh = 8,
	};
}
