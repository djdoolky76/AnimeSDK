#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int GridDir_TypeDefinitionIndex = 9626;

	enum class GridDir : ::System::Int32
	{
		All = 4,
		Transfer = 99,
		None = -1,
		Left = 2,
		Right = 3,
		Up = 0,
		Down = 1,
	};
}
