#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowGroupPhase_TypeDefinitionIndex = 23374;

	enum class FireworkShowGroupPhase : ::System::Int32
	{
		NotStarted = 0,
		Playing = 1,
		Finished = 2,
		Skipped = 3,
	};
}
