#pragma once
#include "unitysdk/unitysdk.h"

namespace PipeSplineDeformation
{
	inline static constexpr unsigned int RemainderPolicy_TypeDefinitionIndex = 27123;

	enum class RemainderPolicy : ::System::Int32
	{
		Ignore = 0,
		Partial = 1,
		Stretch = 2,
	};
}
