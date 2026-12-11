#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Video
{
	inline static constexpr unsigned int VideoTimeUpdateMode_TypeDefinitionIndex = 61556;

	enum class VideoTimeUpdateMode : ::System::Int32
	{
		DSPTime = 0,
		GameTime = 1,
		UnscaledGameTime = 2,
	};
}
