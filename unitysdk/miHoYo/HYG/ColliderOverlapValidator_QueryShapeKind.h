#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColliderOverlapValidator_QueryShapeKind_TypeDefinitionIndex = 3784;

	enum class ColliderOverlapValidator_QueryShapeKind : ::System::Int32
	{
		None = 0,
		Box = 1,
		Sphere = 2,
		Capsule = 3,
	};
}
