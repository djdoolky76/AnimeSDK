#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHApplyBuffTimingType_TypeDefinitionIndex = 24119;

	enum class PHApplyBuffTimingType : ::System::Int32
	{
		OnEnter = 0,
		OnExit = 1,
	};
}
