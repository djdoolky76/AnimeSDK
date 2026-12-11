#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int ExpressionCombinator_TypeDefinitionIndex = 49293;

	enum class ExpressionCombinator : ::System::Int32
	{
		None = 0,
		Or = 1,
		OrOr = 2,
		AndAnd = 3,
		Juxtaposition = 4,
		Group = 5,
	};
}
