#pragma once
#include "unitysdk/unitysdk.h"

namespace Spine
{
	inline static constexpr unsigned int Skeleton_Physics_TypeDefinitionIndex = 58561;

	enum class Skeleton_Physics : ::System::Int32
	{
		None = 0,
		Reset = 1,
		Update = 2,
		Pose = 3,
	};
}
