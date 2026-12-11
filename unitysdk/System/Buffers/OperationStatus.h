#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Buffers
{
	inline static constexpr unsigned int OperationStatus_TypeDefinitionIndex = 41853;

	enum class OperationStatus : ::System::Int32
	{
		Done = 0,
		DestinationTooSmall = 1,
		NeedMoreData = 2,
		InvalidData = 3,
	};
}
