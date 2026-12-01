#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int HollowEntityConfig_RenderPriority_TypeDefinitionIndex = 93585;

	enum class HollowEntityConfig_RenderPriority : ::System::Int32
	{
		Default = 0,
		GridEvent = 3,
		Alert = 5,
		Player = 2,
		MiniGameBG = 4,
		Npc = 1,
	};
}
