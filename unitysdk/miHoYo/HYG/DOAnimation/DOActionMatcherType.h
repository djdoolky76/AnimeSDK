#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionMatcherType_TypeDefinitionIndex = 15391;

	enum class DOActionMatcherType : ::System::Int32
	{
		Avatar = 0,
		Gadget = 1,
		Tool = 2,
	};
}
