#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugVertexAttributeMode_TypeDefinitionIndex = 61719;

	enum class DebugVertexAttributeMode : ::System::Int32
	{
		None = 0,
		Texcoord0 = 1,
		Texcoord1 = 2,
		Texcoord2 = 3,
		Texcoord3 = 4,
		Color = 5,
		Tangent = 6,
		Normal = 7,
	};
}
