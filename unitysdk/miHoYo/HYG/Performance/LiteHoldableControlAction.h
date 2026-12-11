#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LiteHoldableControlAction_TypeDefinitionIndex = 21131;

	enum class LiteHoldableControlAction : ::System::Int32
	{
		Use = 0,
		Exit = 1,
	};
}
