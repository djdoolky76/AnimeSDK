#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityFreezeSyncReasons_TypeDefinitionIndex = 19437;

	enum class EntityFreezeSyncReasons : ::System::Int32
	{
		None = 0,
		Unknown = 1,
		Ability = 2,
		PerformanceAbility = 4,
		Cook = 8,
		PerformanceHasFakeActor = 16,
		RhythmShow = 32,
	};
}
