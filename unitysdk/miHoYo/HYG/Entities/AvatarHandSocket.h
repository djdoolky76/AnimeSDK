#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarHandSocket_TypeDefinitionIndex = 13805;

	enum class AvatarHandSocket : ::System::Int32
	{
		RightHand = 0,
		LeftHand = 1,
	};
}
