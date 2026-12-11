#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ErrorType_TypeDefinitionIndex = 41628;

	enum class ErrorType : ::System::Int32
	{
		Sender = 0,
		Receiver = 1,
		Unknown = 2,
	};
}
