#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Yoga
{
	inline static constexpr unsigned int YogaUnit_TypeDefinitionIndex = 49002;

	enum class YogaUnit : ::System::Int32
	{
		Undefined = 0,
		Point = 1,
		Percent = 2,
		Auto = 3,
	};
}
