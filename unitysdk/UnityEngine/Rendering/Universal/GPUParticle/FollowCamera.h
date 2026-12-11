#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int FollowCamera_TypeDefinitionIndex = 48346;

	enum class FollowCamera : ::System::Int32
	{
		Disable = 0,
		FollowCameraXYZ = 1,
		FollowCameraXZ = 2,
		FollowPlayerXYZ = 3,
		FollowPlayerXZ = 4,
	};
}
