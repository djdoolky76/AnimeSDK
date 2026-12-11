#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowBeginReason_TypeDefinitionIndex = 5627;

	enum class FireworkShowBeginReason : ::System::Int32
	{
		Advance = 0,
		Relocate = 1,
	};
}
