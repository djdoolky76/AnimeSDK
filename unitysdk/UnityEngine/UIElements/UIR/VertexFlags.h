#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int VertexFlags_TypeDefinitionIndex = 48840;

	enum class VertexFlags : ::System::Int32
	{
		IsSolid = 0,
		IsText = 1,
		IsTextured = 2,
		IsDynamic = 3,
		IsSvgGradients = 4,
		LastType = 10,
		IsGraphViewEdge = 10,
	};
}
