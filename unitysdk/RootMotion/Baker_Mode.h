#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion
{
	inline static constexpr unsigned int Baker_Mode_TypeDefinitionIndex = 37747;

	enum class Baker_Mode : ::System::Int32
	{
		PlayableDirector = 2,
		AnimationClips = 0,
		AnimationStates = 1,
		Realtime = 3,
	};
}
