#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int TransformUpdateFlags_TypeDefinitionIndex = 14323;

	enum class TransformUpdateFlags : ::System::Byte
	{
		None = 0,
		HasLightProbeCombined = 1,
		IsPartOfStaticBatch = 2,
	};
}
