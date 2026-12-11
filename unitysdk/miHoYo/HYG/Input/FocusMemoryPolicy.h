#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int FocusMemoryPolicy_TypeDefinitionIndex = 16686;

	enum class FocusMemoryPolicy : ::System::Int32
	{
		Remember = 0,
		AlwaysReset = 1,
		ResetAll = 2,
	};
}
