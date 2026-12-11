#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int LogLevel_TypeDefinitionIndex = 33572;

	enum class LogLevel : ::System::Int32
	{
		None = 0,
		Log_Default = 1,
		Log_Debug = 2,
		Log_Warning = 4,
		All = 7,
	};
}
