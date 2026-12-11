#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LogMessage_LogKind_TypeDefinitionIndex = 11200;

	enum class LogMessage_LogKind : ::System::Int32
	{
		Debug = 0,
		Warning = 1,
		Error = 2,
	};
}
