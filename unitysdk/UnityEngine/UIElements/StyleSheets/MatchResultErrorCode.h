#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int MatchResultErrorCode_TypeDefinitionIndex = 49400;

	enum class MatchResultErrorCode : ::System::Int32
	{
		None = 0,
		Syntax = 1,
		EmptyValue = 2,
		ExpectedEndOfValue = 3,
	};
}
