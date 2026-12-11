#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int FollowCamera_TypeDefinitionIndex = 13596;

	enum class FollowCamera : ::System::Int32
	{
		Disable = 0,
		FollowCameraXYZ = 1,
		FollowCameraXZ = 2,
	};
}
