#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneMatchPriority_TypeDefinitionIndex = 38797;

	enum class SceneMatchPriority : ::System::Int32
	{
		Default = 0,
		LowTier = 1,
		HighTier = 2,
		NewInstance = 3,
	};
}
