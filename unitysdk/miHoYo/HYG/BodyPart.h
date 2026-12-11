#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BodyPart_TypeDefinitionIndex = 17301;

	enum class BodyPart : ::System::Int32
	{
		upbody = 1,
		hair = 2,
		eyes = 3,
		hand = 4,
		face = 5,
		leg = 6,
		foot = 7,
		End = 8,
	};
}
