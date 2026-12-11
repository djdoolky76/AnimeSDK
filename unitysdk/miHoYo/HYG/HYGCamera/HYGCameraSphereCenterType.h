#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSphereCenterType_TypeDefinitionIndex = 314;

	enum class HYGCameraSphereCenterType : ::System::Int32
	{
		None = 0,
		LookAt = 1,
		Player = 2,
	};
}
