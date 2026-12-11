#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraInheritMode_TypeDefinitionIndex = 16648;

	enum class HYGCameraInheritMode : ::System::UInt32
	{
		None = 0,
		InheritVcam = 1,
		InheritLookAtPosition = 2,
		InheritLookAtRotation = 4,
		InheritLookAt = 6,
		InheritFollowPosition = 8,
		InheritFollowRotation = 16,
		InheritFollow = 24,
		InheritCamera = 32,
	};
}
