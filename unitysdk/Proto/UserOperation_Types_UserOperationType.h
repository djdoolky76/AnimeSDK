#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UserOperation_Types_UserOperationType_TypeDefinitionIndex = 35154;

	enum class UserOperation_Types_UserOperationType : ::System::Int32
	{
		UserOpNone = 0,
		UserOpAppend = 1,
		UserOpRemove = 2,
	};
}
