#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NavmeshAgentLOD_TypeDefinitionIndex = 14948;

	enum class NavmeshAgentLOD : ::System::Int32
	{
		Low = 0,
		High = 1,
	};
}
