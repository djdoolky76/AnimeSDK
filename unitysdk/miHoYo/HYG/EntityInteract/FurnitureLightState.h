#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int FurnitureLightState_TypeDefinitionIndex = 9950;

	enum class FurnitureLightState : ::System::Int32
	{
		Unset = 0,
		Off = 1,
		On = 2,
	};
}
