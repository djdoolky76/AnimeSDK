#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FollowSourceType_TypeDefinitionIndex = 7120;

	enum class FollowSourceType : ::System::Int32
	{
		PlayerVisualCenter = 0,
		SphereLandCenter = 1,
		ShaderPlayerPos = 2,
		MainCamera = 3,
		CustomTransform = 4,
	};
}
