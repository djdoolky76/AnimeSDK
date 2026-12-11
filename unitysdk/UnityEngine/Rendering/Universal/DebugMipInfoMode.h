#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugMipInfoMode_TypeDefinitionIndex = 61712;

	enum class DebugMipInfoMode : ::System::Int32
	{
		None = 0,
		Level = 1,
		Count = 2,
		Ratio = 3,
	};
}
