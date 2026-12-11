#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookOutputType_TypeDefinitionIndex = 35290;

	enum class CookOutputType : ::System::Int32
	{
		Normal = 0,
		Fail = 1,
		Advance = 2,
		Ultimate = 3,
	};
}
