#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MatchTagType_TypeDefinitionIndex = 27243;

	enum class MatchTagType : ::System::Int32
	{
		None = 0,
		NotSelect = 1,
		Partial = 2,
		All = 3,
	};
}
