#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int ProtectCenterMode_TypeDefinitionIndex = 1717;

	enum class ProtectCenterMode : ::System::Int32
	{
		LookAt = 0,
		Follow = 1,
		Player = 2,
	};
}
