#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ProbeHitKind_TypeDefinitionIndex = 25770;

	enum class ProbeHitKind : ::System::Int32
	{
		None = 0,
		ContainerPlane = 1,
		ContainerCorner = 2,
		StaticCollider = 3,
		DynamicFish = 4,
	};
}
