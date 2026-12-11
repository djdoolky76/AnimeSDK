#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugProbeShadingMode_TypeDefinitionIndex = 54193;

	enum class DebugProbeShadingMode : ::System::Int32
	{
		SH = 0,
		SHL0 = 1,
		SHL0L1 = 2,
		Validity = 3,
		ValidityOverDilationThreshold = 4,
		InvalidatedByTouchupVolumes = 5,
		Size = 6,
	};
}
