#pragma once
#include "unitysdk/unitysdk.h"

namespace _PV
{
	inline static constexpr unsigned int MovementDirection_TypeDefinitionIndex = 6008;

	enum class MovementDirection : ::System::Int32
	{
		Horizontal = 0,
		Vertical = 1,
	};
}
