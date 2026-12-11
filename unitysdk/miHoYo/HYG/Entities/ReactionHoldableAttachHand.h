#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionHoldableAttachHand_TypeDefinitionIndex = 22716;

	enum class ReactionHoldableAttachHand : ::System::Int32
	{
		RightHand = 0,
		LeftHand = 1,
	};
}
