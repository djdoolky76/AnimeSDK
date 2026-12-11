#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshAgentType_TypeDefinitionIndex = 5012;

	enum class NavmeshAgentType : ::System::Int32
	{
		Normal = 0,
		Big = 1,
	};
}
