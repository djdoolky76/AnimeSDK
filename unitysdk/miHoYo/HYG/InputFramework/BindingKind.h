#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int BindingKind_TypeDefinitionIndex = 1930;

	enum class BindingKind : ::System::Int32
	{
		Button = 0,
		Axis = 1,
	};
}
