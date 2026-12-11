#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int InvokePolicy_TypeDefinitionIndex = 49007;

	enum class InvokePolicy : ::System::Int32
	{
		Default = 0,
		IncludeDisabled = 1,
	};
}
