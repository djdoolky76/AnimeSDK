#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int CompareOp_TypeDefinitionIndex = 100099;

	enum class CompareOp : ::System::Int32
	{
		Greater = 0,
		GreaterOrEqual = 1,
		Less = 2,
		LessOrEqual = 3,
		Equal = 4,
		NotEqual = 5,
	};
}
