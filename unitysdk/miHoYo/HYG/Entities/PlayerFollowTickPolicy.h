#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerFollowTickPolicy_TypeDefinitionIndex = 3160;

	enum class PlayerFollowTickPolicy : ::System::Byte
	{
		LeaderDrivenSameFrame = 0,
		AuthoritySideIndependent = 1,
	};
}
