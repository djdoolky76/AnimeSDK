#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHSimpleATLTimingType_TypeDefinitionIndex = 15209;

	enum class PHSimpleATLTimingType : ::System::Int32
	{
		OnEnter = 0,
		OnExit = 1,
	};
}
