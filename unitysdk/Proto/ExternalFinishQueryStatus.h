#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExternalFinishQueryStatus_TypeDefinitionIndex = 27691;

	enum class ExternalFinishQueryStatus : ::System::Int32
	{
		ExtFinishQueryStatusNone = 0,
		ExtFinishQueryStatusNotFinished = 1,
		ExtFinishQueryStatusGuest = 2,
		ExtFinishQueryStatusPlatformNotStarted = 3,
		ExtFinishQueryStatusPlatformEnded = 4,
		ExtFinishQueryStatusRetrying = 5,
		ExtFinishQueryStatusFailed = 6,
	};
}
