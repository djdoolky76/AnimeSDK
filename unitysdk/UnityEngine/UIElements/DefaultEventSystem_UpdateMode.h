#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultEventSystem_UpdateMode_TypeDefinitionIndex = 48499;

	enum class DefaultEventSystem_UpdateMode : ::System::Int32
	{
		Always = 0,
		IgnoreIfAppNotFocused = 1,
	};
}
