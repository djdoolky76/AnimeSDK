#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRDebugMode_TypeDefinitionIndex = 61724;

	enum class HDRDebugMode : ::System::Int32
	{
		None = 0,
		GamutView = 1,
		GamutClip = 2,
		ValuesAbovePaperWhite = 3,
	};
}
