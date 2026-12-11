#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigMatcherType_TypeDefinitionIndex = 6770;

	enum class DOAConfigMatcherType : ::System::Int32
	{
		Avatar = 0,
		Gadget = 1,
		Tool = 2,
	};
}
