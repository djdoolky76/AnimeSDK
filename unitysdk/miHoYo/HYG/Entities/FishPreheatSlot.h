#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishPreheatSlot_TypeDefinitionIndex = 4785;

	enum class FishPreheatSlot : ::System::Int32
	{
		Fish = 0,
		Tool = 1,
	};
}
