#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputProcessor_CachingPolicy_TypeDefinitionIndex = 51344;

	enum class InputProcessor_CachingPolicy : ::System::Int32
	{
		CacheResult = 0,
		EvaluateOnEveryRead = 1,
	};
}
