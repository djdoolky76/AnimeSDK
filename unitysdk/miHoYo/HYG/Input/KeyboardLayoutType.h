#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int KeyboardLayoutType_TypeDefinitionIndex = 5984;

	enum class KeyboardLayoutType : ::System::Int32
	{
		QWERTY = 0,
		AZERTY = 2,
		QWERTZ = 3,
	};
}
