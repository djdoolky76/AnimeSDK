#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int OperatorType_TypeDefinitionIndex = 17832;

	enum class OperatorType : ::System::Int32
	{
		EqualTo = 0,
		NotEqualTo = 1,
		LessThan = 2,
		GreaterThan = 3,
		LessThanOrEqualTo = 4,
		GreaterThanOrEqualTo = 5,
	};
}
