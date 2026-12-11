#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LookAtTool_UpdateMode_TypeDefinitionIndex = 13218;

	enum class LookAtTool_UpdateMode : ::System::Int32
	{
		Update = 0,
		LateUpdate = 1,
		FixedUpdate = 2,
	};
}
