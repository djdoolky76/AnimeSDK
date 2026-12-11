#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBouncyShakeNode_TypeDefinitionIndex = 4547;

	enum class DOBouncyShakeNode : ::System::Int32
	{
		Auto = 0,
		MainObject = 1,
		BindingPoint = 2,
		HandheldTool = 3,
	};
}
