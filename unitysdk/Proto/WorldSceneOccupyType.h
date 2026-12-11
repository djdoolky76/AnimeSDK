#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyType_TypeDefinitionIndex = 33805;

	enum class WorldSceneOccupyType : ::System::Int32
	{
		None = 0,
		MaxFocus = 1,
		TaskEvent = 2,
		Decoration = 3,
		Activity = 4,
		Gameplay = 5,
	};
}
