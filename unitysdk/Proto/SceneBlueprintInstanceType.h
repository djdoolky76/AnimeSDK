#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintInstanceType_TypeDefinitionIndex = 37380;

	enum class SceneBlueprintInstanceType : ::System::Int32
	{
		None = 0,
		Score = 1,
		Npc = 2,
	};
}
