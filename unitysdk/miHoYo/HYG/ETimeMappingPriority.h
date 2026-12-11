#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ETimeMappingPriority_TypeDefinitionIndex = 8594;

	enum class ETimeMappingPriority : ::System::Int32
	{
		None = 0,
		Season = 10,
		Luca = 20,
		SceneSpecify = 30,
		Max = 31,
	};
}
