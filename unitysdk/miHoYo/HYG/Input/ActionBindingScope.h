#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ActionBindingScope_TypeDefinitionIndex = 25246;

	enum class ActionBindingScope : ::System::Int32
	{
		FocusOnly = 0,
		Global = 1,
	};
}
