#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderPassInput_TypeDefinitionIndex = 47802;

	enum class ScriptableRenderPassInput : ::System::Int32
	{
		None = 0,
		Depth = 1,
		Normal = 2,
		Color = 4,
		Motion = 8,
	};
}
