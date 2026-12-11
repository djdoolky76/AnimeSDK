#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugSceneOverrideMode_TypeDefinitionIndex = 61716;

	enum class DebugSceneOverrideMode : ::System::Int32
	{
		None = 0,
		Overdraw = 1,
		Wireframe = 2,
		SolidWireframe = 3,
		ShadedWireframe = 4,
	};
}
