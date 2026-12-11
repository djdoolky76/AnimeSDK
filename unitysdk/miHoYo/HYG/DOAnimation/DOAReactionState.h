#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAReactionState_TypeDefinitionIndex = 6248;

	enum class DOAReactionState : ::System::Int32
	{
		None = 0,
		Playing = 1,
	};
}
