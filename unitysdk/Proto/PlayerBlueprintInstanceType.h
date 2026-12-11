#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintInstanceType_TypeDefinitionIndex = 33621;

	enum class PlayerBlueprintInstanceType : ::System::Int32
	{
		None = 0,
		Score = 1,
		Npc = 2,
	};
}
