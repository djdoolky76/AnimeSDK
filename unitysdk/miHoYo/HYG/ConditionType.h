#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionType_TypeDefinitionIndex = 14310;

	enum class ConditionType : ::System::Int32
	{
		None = 0,
		Active = 1,
		Inactive = 2,
		Always = 3,
		SceneReady = 4,
	};
}
