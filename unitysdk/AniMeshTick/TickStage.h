#pragma once
#include "unitysdk/unitysdk.h"

namespace AniMeshTick
{
	inline static constexpr unsigned int TickStage_TypeDefinitionIndex = 72383;

	enum class TickStage : ::System::Int32
	{
		FixedUpdate = 2,
		Update = 0,
		LateUpdate = 1,
	};
}
