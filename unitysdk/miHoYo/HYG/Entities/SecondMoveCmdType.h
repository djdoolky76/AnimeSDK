#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SecondMoveCmdType_TypeDefinitionIndex = 18884;

	enum class SecondMoveCmdType : ::System::Int32
	{
		Locomotion = 0,
		TurnInPlace = 1,
		InsectNet = 2,
		HoldTypeB = 5,
		NewTpsMove = 7,
	};
}
