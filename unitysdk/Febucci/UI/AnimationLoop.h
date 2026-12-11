#pragma once
#include "unitysdk/unitysdk.h"

namespace Febucci::UI
{
	inline static constexpr unsigned int AnimationLoop_TypeDefinitionIndex = 60128;

	enum class AnimationLoop : ::System::Int32
	{
		Update = 0,
		LateUpdate = 1,
		Script = 2,
	};
}
