#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int ExpressionType_TypeDefinitionIndex = 49080;

	enum class ExpressionType : ::System::Int32
	{
		Unknown = 0,
		Data = 1,
		Keyword = 2,
		Combinator = 3,
	};
}
