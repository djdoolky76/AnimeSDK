#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ECompareFunction_TypeDefinitionIndex = 17806;

	enum class ECompareFunction : ::System::Int16
	{
		LessEqual = 4,
		NotEqual = 6,
		GreaterEqual = 1,
		Less = 3,
		Equal = 2,
		EnumCount = 7,
		Greater = 0,
	};
}
