#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int UnionTargetType_TypeDefinitionIndex = 19221;

	enum class UnionTargetType : ::System::Int32
	{
		Entity = 0,
		Transform = 1,
		Position = 2,
		Relative = 3,
		Delay = 4,
	};
}
