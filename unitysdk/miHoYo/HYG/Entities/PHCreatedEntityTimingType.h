#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHCreatedEntityTimingType_TypeDefinitionIndex = 9835;

	enum class PHCreatedEntityTimingType : ::System::Int32
	{
		OnEnter = 0,
		OnExit = 1,
		OnReset = 2,
	};
}
