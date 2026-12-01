#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion
{
	inline static constexpr unsigned int CompareMethod_TypeDefinitionIndex = 31483;

	enum class CompareMethod : ::System::Int32
	{
		LessThan = 2,
		GreaterThan = 1,
		LessOrEqualTo = 4,
		EqualTo = 0,
		GreaterOrEqualTo = 3,
	};
}
