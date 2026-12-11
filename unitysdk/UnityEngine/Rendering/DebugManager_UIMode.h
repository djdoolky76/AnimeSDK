#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugManager_UIMode_TypeDefinitionIndex = 54118;

	enum class DebugManager_UIMode : ::System::Int32
	{
		EditorMode = 0,
		RuntimeMode = 1,
	};
}
