#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EPropertyFunction_TypeDefinitionIndex = 10878;

	enum class EPropertyFunction : ::System::Int32
	{
		Normal = 0,
		LimitMin = 97,
		Hierarchy = 1,
		Add = 2,
		InitMin = 98,
		EnumCount = 100,
		InitMax = 99,
	};
}
