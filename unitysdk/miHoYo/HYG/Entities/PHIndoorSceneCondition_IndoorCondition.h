#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHIndoorSceneCondition_IndoorCondition_TypeDefinitionIndex = 4745;

	enum class PHIndoorSceneCondition_IndoorCondition : ::System::Byte
	{
		IsIndoor = 0,
		IsNotIndoor = 1,
	};
}
