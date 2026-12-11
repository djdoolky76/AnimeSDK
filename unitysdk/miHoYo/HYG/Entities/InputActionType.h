#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InputActionType_TypeDefinitionIndex = 22845;

	enum class InputActionType : ::System::Int32
	{
		Button = 0,
		Value = 1,
	};
}
