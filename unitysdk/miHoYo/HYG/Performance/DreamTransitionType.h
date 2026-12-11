#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DreamTransitionType_TypeDefinitionIndex = 1789;

	enum class DreamTransitionType : ::System::Int32
	{
		In = 0,
		Out = 1,
	};
}
