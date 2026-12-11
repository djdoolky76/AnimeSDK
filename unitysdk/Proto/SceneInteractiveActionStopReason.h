#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStopReason_TypeDefinitionIndex = 26427;

	enum class SceneInteractiveActionStopReason : ::System::Int32
	{
		None = 0,
		InitiatorFinished = 1,
		InitiatorCanceled = 2,
		ResponderCanceled = 3,
		ServerStop = 4,
	};
}
