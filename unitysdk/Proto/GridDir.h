#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GridDir_TypeDefinitionIndex = 38194;

	enum class GridDir : ::System::Int32
	{
		None = 0,
		Forward = 1,
		Backward = 2,
		Left = 4,
		Right = 8,
	};
}
