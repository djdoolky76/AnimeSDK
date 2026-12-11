#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_BlueprintType_TypeDefinitionIndex = 13166;

	enum class BlueprintModule_BlueprintType : ::System::Int32
	{
		None = 0,
		Score = 1,
		Npc = 2,
		NonScore = 3,
	};
}
