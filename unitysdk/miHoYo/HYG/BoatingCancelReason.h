#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoatingCancelReason_TypeDefinitionIndex = 17120;

	enum class BoatingCancelReason : ::System::UInt32
	{
		Unknown = 0,
		AuthorityNotReady = 1,
		AbilityActivateFailed = 2,
		EntityInvalid = 3,
		PerformanceBroken = 4,
		GmForceEnd = 5,
	};
}
