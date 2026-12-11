#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int BaseStyleMatcher_MatchContext_TypeDefinitionIndex = 48786;

	struct alignas(4) BaseStyleMatcher_MatchContext
	{
		::System::Int32 valueIndex; // 0x10
		::System::Int32 matchedVariableCount; // 0x14
	};
}
