#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceType_TypeDefinitionIndex = 31150;

	enum class BlueprintInstanceType : ::System::Int32
	{
		None = 0,
		Score = 1,
		Npc = 2,
		Normal = 3,
	};
}
