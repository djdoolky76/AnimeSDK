#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CollisionType_TypeDefinitionIndex = 11079;

	enum class CollisionType : ::System::Int32
	{
		Terrain = 0,
		Bound = 1,
	};
}
