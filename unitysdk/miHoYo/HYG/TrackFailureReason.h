#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackFailureReason_TypeDefinitionIndex = 3761;

	enum class TrackFailureReason : ::System::Int32
	{
		None = 0,
		NoTracking = 1,
		InTrackBlackList = 2,
		InvalidData = 3,
		NotReady = 4,
		NotTracking = 5,
	};
}
