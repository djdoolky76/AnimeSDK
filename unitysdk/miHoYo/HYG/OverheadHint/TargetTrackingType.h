#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int TargetTrackingType_TypeDefinitionIndex = 1369;

	enum class TargetTrackingType : ::System::Int32
	{
		TargetFollowing = 0,
		OffScreenTracking = 1,
	};
}
