#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraCorrectMode_TypeDefinitionIndex = 11508;

	enum class CameraCorrectMode : ::System::Int32
	{
		Disable = 0,
		Idle = 1,
		Running = 2,
	};
}
