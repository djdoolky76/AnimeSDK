#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcMiniGameTutorialFilter_TypeDefinitionIndex = 5640;

	enum class NpcMiniGameTutorialFilter : ::System::Int32
	{
		All = 0,
		NotUnlocked = 1,
		Unlocked = 2,
	};
}
