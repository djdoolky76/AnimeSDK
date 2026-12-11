#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_ModifierWindowState_TypeDefinitionIndex = 15486;

	enum class InputManager_ModifierWindowState : ::System::Int32
	{
		Released = 0,
		InWindow = 1,
		Expired = 2,
	};
}
