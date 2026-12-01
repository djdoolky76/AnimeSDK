#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ESelectMode_TypeDefinitionIndex = 13652;

	enum class ESelectMode : ::System::Int16
	{
		ByPremise = 0,
		NotByPremise = 1,
		EnumCount = 2,
	};
}
