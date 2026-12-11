#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryInsectTankMono_MantisFightAttemptResult_TypeDefinitionIndex = 16109;

	enum class GalleryInsectTankMono_MantisFightAttemptResult : ::System::Int32
	{
		Triggered = 0,
		DisabledByMissingConsumer = 1,
		SkippedNoPair = 2,
		SkippedNoPlayer = 3,
		SkippedOutOfRange = 4,
		SkippedNoAuthority = 5,
	};
}
