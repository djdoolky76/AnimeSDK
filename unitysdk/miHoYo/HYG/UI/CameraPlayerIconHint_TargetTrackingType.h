#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CameraPlayerIconHint_TargetTrackingType_TypeDefinitionIndex = 24477;

	enum class CameraPlayerIconHint_TargetTrackingType : ::System::Int32
	{
		TargetFollowing = 0,
		OffScreenTracking = 1,
	};
}
