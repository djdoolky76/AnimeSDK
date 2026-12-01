#pragma once
#include "unitysdk/unitysdk.h"

namespace FlowCanvas
{
	inline static constexpr unsigned int Port_BindStatus_TypeDefinitionIndex = 31802;

	enum class Port_BindStatus : ::System::Int32
	{
		InvalidCast = 2,
		Valid = 0,
		Missing = 1,
	};
}
