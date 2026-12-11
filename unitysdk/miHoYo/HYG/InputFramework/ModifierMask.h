#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int ModifierMask_TypeDefinitionIndex = 1284;

	enum class ModifierMask : ::System::Int32
	{
		None = 0,
		Ctrl = 1,
		Alt = 2,
		Shift = 4,
	};
}
