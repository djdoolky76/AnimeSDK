#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraType_TypeDefinitionIndex = 14343;

	enum class HYGCameraType : ::System::Int32
	{
		Nothing = 0,
		FreeLook = 1,
		Fixed = 2,
		POV = 3,
		Follow = 4,
		TrackedDolly = 5,
		HardFollow = 6,
	};
}
