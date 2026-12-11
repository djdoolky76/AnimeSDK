#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO
{
	inline static constexpr unsigned int MatchCasing_TypeDefinitionIndex = 42301;

	enum class MatchCasing : ::System::Int32
	{
		PlatformDefault = 0,
		CaseSensitive = 1,
		CaseInsensitive = 2,
	};
}
