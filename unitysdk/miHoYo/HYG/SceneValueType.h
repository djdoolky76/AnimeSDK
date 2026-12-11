#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneValueType_TypeDefinitionIndex = 12396;

	enum class SceneValueType : ::System::Int32
	{
		SceneId = 1,
		ConditionVar = 2,
	};
}
