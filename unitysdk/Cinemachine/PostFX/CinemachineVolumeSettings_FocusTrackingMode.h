#pragma once
#include "unitysdk/unitysdk.h"

namespace Cinemachine::PostFX
{
	inline static constexpr unsigned int CinemachineVolumeSettings_FocusTrackingMode_TypeDefinitionIndex = 57001;

	enum class CinemachineVolumeSettings_FocusTrackingMode : ::System::Int32
	{
		None = 0,
		LookAtTarget = 1,
		FollowTarget = 2,
		CustomTarget = 3,
		Camera = 4,
	};
}
