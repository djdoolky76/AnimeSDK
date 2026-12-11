#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintOwnState_TypeDefinitionIndex = 8961;

	enum class BlueprintOwnState : ::System::Int32
	{
		None = 0,
		Partial = 1,
		All = 2,
		Blocked = 3,
		SceneInvalid = 4,
	};
}
