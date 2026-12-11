#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderDataDirtyTypeClasses_TypeDefinitionIndex = 48637;

	enum class RenderDataDirtyTypeClasses : ::System::Int32
	{
		Clipping = 0,
		Opacity = 1,
		Color = 2,
		TransformSize = 3,
		Visuals = 4,
		Count = 5,
	};
}
