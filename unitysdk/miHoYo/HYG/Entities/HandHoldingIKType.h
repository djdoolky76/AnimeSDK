#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HandHoldingIKType_TypeDefinitionIndex = 5442;

	enum class HandHoldingIKType : ::System::Int32
	{
		None = 0,
		LeftHand = 1,
		RightHand = 2,
	};
}
