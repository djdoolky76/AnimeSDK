#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PositionValueType_TypeDefinitionIndex = 24090;

	enum class PositionValueType : ::System::Int32
	{
		Vector3 = 1,
		ConditionVar = 2,
	};
}
