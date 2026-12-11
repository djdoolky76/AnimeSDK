#pragma once
#include "unitysdk/unitysdk.h"

namespace AK::Wwise::Unity::Logging
{
	inline static constexpr unsigned int LogLevel_TypeDefinitionIndex = 61727;

	enum class LogLevel : ::System::Int32
	{
		None = 0,
		Error = 1,
		Warning = 2,
		Log = 3,
		Verbose = 4,
		VeryVerbose = 5,
	};
}
