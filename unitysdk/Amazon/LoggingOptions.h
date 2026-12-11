#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon
{
	inline static constexpr unsigned int LoggingOptions_TypeDefinitionIndex = 41177;

	enum class LoggingOptions : ::System::Int32
	{
		None = 0,
		Log4Net = 1,
		SystemDiagnostics = 2,
		Console = 16,
	};
}
