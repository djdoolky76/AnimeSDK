#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBudgetKind_TypeDefinitionIndex = 23014;

	enum class EffectBudgetKind : ::System::Byte
	{
		Unspecified = 0,
		Outfit = 1,
		Emote = 2,
		Handheld = 3,
		Npc = 4,
		Furniture = 5,
		MustKeepEvent = 6,
	};
}
