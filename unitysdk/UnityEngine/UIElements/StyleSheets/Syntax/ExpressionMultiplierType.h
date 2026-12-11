#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int ExpressionMultiplierType_TypeDefinitionIndex = 48987;

	enum class ExpressionMultiplierType : ::System::Int32
	{
		None = 0,
		ZeroOrMore = 1,
		OneOrMore = 2,
		ZeroOrOne = 3,
		Ranges = 4,
		OneOrMoreComma = 5,
		GroupAtLeastOne = 6,
	};
}
