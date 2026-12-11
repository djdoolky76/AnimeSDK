#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int InternalConsoleLogger_LogLevel_TypeDefinitionIndex = 41682;

	enum class InternalConsoleLogger_LogLevel : ::System::Int32
	{
		Verbose = 2,
		Debug = 3,
		Info = 4,
		Warn = 5,
		Error = 6,
		Assert = 7,
	};
}
