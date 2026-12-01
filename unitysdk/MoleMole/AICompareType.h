#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AICompareType_TypeDefinitionIndex = 40925;

	enum class AICompareType : ::System::Int32
	{
		Greater = 0,
		LessEqual = 4,
		Less = 3,
		NotEqual = 5,
		GreaterEqual = 1,
		Equal = 2,
	};
}
