#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyFeature_CopyMode_TypeDefinitionIndex = 48363;

	enum class CopyFeature_CopyMode : ::System::Int32
	{
		Color = 0,
		Depth = 1,
	};
}
