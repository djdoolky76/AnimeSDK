#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineAnimate_AlignmentMode_TypeDefinitionIndex = 60462;

	enum class SplineAnimate_AlignmentMode : ::System::Int32
	{
		None = 0,
		SplineElement = 1,
		SplineObject = 2,
		World = 3,
	};
}
