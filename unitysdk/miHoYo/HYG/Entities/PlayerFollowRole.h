#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerFollowRole_TypeDefinitionIndex = 2519;

	enum class PlayerFollowRole : ::System::Byte
	{
		None = 0,
		Leader = 1,
		Follower = 2,
	};
}
