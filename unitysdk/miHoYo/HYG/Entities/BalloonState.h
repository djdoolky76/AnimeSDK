#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BalloonState_TypeDefinitionIndex = 11704;

	enum class BalloonState : ::System::Byte
	{
		Floating = 0,
		Deflating = 1,
		Exploding = 2,
		FloatingAway = 3,
	};
}
