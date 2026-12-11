#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int EntityFadeIntentLevel_TypeDefinitionIndex = 997;

	enum class EntityFadeIntentLevel : ::System::Byte
	{
		None = 0,
		Region = 1,
		Struct = 2,
		BoundsContainsPlane = 3,
		BoundsIntersectsPlane = 4,
	};
}
