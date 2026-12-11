#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int PlayerHomeScoreCriteria_TypeDefinitionIndex = 31848;

	enum class PlayerHomeScoreCriteria : ::System::Int32
	{
		None = 0,
		Quantity = 1,
		Similarity = 2,
		SetDiversity = 3,
		Color = 4,
		Style = 5,
		Texture = 6,
		Rarity = 7,
		Decoration = 8,
		SetSame = 9,
	};
}
