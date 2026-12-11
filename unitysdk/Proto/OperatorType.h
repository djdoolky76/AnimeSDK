#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OperatorType_TypeDefinitionIndex = 37516;

	enum class OperatorType : ::System::Int32
	{
		OpTypeNone = 0,
		OpEqual = 1,
		OpGreaterOrEqual = 2,
		OpMultiply = 3,
	};
}
