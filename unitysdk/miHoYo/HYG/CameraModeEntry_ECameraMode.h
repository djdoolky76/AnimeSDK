#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CameraModeEntry_ECameraMode_TypeDefinitionIndex = 10870;

	enum class CameraModeEntry_ECameraMode : ::System::Int32
	{
		Free = 0,
		Lock = 1,
	};
}
