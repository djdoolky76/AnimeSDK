#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderDataDirtyTypes_TypeDefinitionIndex = 49362;

	enum class RenderDataDirtyTypes : ::System::Int32
	{
		None = 0,
		Transform = 1,
		ClipRectSize = 2,
		Clipping = 4,
		ClippingHierarchy = 8,
		Visuals = 16,
		VisualsHierarchy = 32,
		VisualsOpacityId = 64,
		Opacity = 128,
		OpacityHierarchy = 256,
		Color = 512,
		AllVisuals = 112,
	};
}
