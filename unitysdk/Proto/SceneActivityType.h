#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityType_TypeDefinitionIndex = 27846;

	enum class SceneActivityType : ::System::Int32
	{
		None = 0,
		DanceCompetition = 1,
		AppraisalCompetition = 2,
		TabletopCard = 3,
		AinpcJelly = 4,
		FishingJelly = 5,
	};
}
