#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LookAtLockType_TypeDefinitionIndex = 2007;

	enum class LookAtLockType : ::System::UInt32
	{
		None = 0,
		AI = 1,
		GamePlay = 2,
		Performance = 4,
		Animation = 8,
		All = 16,
	};
}
