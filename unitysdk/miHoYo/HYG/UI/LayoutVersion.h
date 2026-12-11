#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LayoutVersion_TypeDefinitionIndex = 198;

	enum class LayoutVersion : ::System::Int32
	{
		Mobile = 0,
		PC = 1,
		PS = 2,
	};
}
