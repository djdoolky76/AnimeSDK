#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionLocationConstraintShape_TypeDefinitionIndex = 23504;

	enum class InteractionLocationConstraintShape : ::System::Int32
	{
		Circle = 0,
		Rectangle = 1,
		Polygon = 2,
		Ring = 3,
		Sector = 4,
	};
}
