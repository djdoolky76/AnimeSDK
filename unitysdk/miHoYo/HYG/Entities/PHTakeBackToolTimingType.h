#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHTakeBackToolTimingType_TypeDefinitionIndex = 19911;

	enum class PHTakeBackToolTimingType : ::System::Int32
	{
		OnEnter = 0,
		OnExit = 1,
	};
}
