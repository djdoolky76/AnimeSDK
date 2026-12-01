#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::MiniJSON
{
	inline static constexpr unsigned int Json_TOKEN_TypeDefinitionIndex = 7968;

	enum class Json_TOKEN : ::System::Int32
	{
		CURLY_OPEN = 1,
		SQUARED_CLOSE = 4,
		COMMA = 6,
		NUMBER = 8,
		FALSE = 10,
		SQUARED_OPEN = 3,
		COLON = 5,
		NONE = 0,
		TRUE = 9,
		NULL = 11,
		STRING = 7,
		CURLY_CLOSE = 2,
	};
}
