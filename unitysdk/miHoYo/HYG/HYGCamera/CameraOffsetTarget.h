#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraOffsetTarget_TypeDefinitionIndex = 22952;

	enum class CameraOffsetTarget : ::System::Int32
	{
		Both = 0,
		Follow = 1,
		LookAt = 2,
	};
}
