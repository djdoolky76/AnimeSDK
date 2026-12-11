#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int AnimationMixerBackend_TypeDefinitionIndex = 23550;

	enum class AnimationMixerBackend : ::System::Int32
	{
		LegacyCSharpMeshSpace = 0,
		Native = 1,
		HYGMeshSpaceRotationOverride = 2,
	};
}
