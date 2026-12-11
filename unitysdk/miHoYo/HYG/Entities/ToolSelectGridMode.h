#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolSelectGridMode_TypeDefinitionIndex = 5256;

	enum class ToolSelectGridMode : ::System::Int32
	{
		Camera = 0,
		EntityForward = 1,
	};
}
