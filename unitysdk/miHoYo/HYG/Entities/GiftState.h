#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GiftState_TypeDefinitionIndex = 9113;

	enum class GiftState : ::System::Byte
	{
		None = 0,
		Floating = 1,
		Deflating = 2,
		Falling = 3,
		Pickable = 4,
	};
}
