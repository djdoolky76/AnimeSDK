#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_UISortType_TypeDefinitionIndex = 7204;

	enum class RuntimeEICEntityEditHandler_UISortType : ::System::Int32
	{
		Usage = 1,
		Suit = 2,
		Rarity = 3,
	};
}
