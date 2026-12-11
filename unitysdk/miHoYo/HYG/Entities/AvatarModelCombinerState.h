#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarModelCombinerState_TypeDefinitionIndex = 11939;

	enum class AvatarModelCombinerState : ::System::Int32
	{
		Uninitialized = 0,
		Splited = 1,
		Combining = 2,
		Combined = 3,
	};
}
