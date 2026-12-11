#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightUtility_PivotType_TypeDefinitionIndex = 47950;

	enum class LightUtility_PivotType : ::System::Int32
	{
		PivotBase = 0,
		PivotCurve = 1,
		PivotIntersect = 2,
		PivotSkip = 3,
		PivotClip = 4,
	};
}
