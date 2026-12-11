#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugWireframeMode_TypeDefinitionIndex = 47716;

	enum class DebugWireframeMode : ::System::Int32
	{
		None = 0,
		Wireframe = 1,
		SolidWireframe = 2,
		ShadedWireframe = 3,
	};
}
