#pragma once
#include "unitysdk/unitysdk.h"

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_StringSerializer_State_TypeDefinitionIndex = 42579;

	enum class TimeZoneInfo_StringSerializer_State : ::System::Int32
	{
		Escaped = 0,
		NotEscaped = 1,
		StartOfToken = 2,
		EndOfLine = 3,
	};
}
