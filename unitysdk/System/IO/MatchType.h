#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO
{
	inline static constexpr unsigned int MatchType_TypeDefinitionIndex = 42927;

	enum class MatchType : ::System::Int32
	{
		Simple = 0,
		Win32 = 1,
	};
}
