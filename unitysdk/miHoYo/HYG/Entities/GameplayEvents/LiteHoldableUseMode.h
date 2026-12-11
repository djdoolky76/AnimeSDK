#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int LiteHoldableUseMode_TypeDefinitionIndex = 20336;

	enum class LiteHoldableUseMode : ::System::Byte
	{
		Once = 0,
		Loop = 1,
	};
}
