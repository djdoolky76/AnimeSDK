#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraDebugType_TypeDefinitionIndex = 21490;

	enum class CameraDebugType : ::System::UInt32
	{
		None = 0,
		Test = 1,
		LifeCycle = 2,
		Cmd = 4,
		Protect = 8,
		Dither = 16,
		Photography = 32,
		All = 63,
	};
}
