#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolPosture_TypeDefinitionIndex = 20048;

	enum class ToolPosture : ::System::Byte
	{
		Standing = 0,
		Sitting = 1,
		Lying = 2,
		HideAll = 3,
	};
}
