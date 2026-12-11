#pragma once
#include "unitysdk/unitysdk.h"

namespace Internal::Runtime::Augments
{
	inline static constexpr unsigned int AsyncStatus_TypeDefinitionIndex = 43082;

	enum class AsyncStatus : ::System::Int32
	{
		Started = 0,
		Completed = 1,
		Canceled = 2,
		Error = 3,
	};
}
