#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimelineTrackMuteController_TrackMatchMode_TypeDefinitionIndex = 25746;

	enum class TimelineTrackMuteController_TrackMatchMode : ::System::Int32
	{
		ByName = 0,
		ByTypeName = 1,
	};
}
