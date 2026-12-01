#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int InteractionObject_WeightCurve_Type_TypeDefinitionIndex = 37864;

	enum class InteractionObject_WeightCurve_Type : ::System::Int32
	{
		PoserWeight = 10,
		PositionOffsetY = 3,
		BendGoalWeight = 11,
		PositionOffsetX = 2,
		Pull = 5,
		Reach = 6,
		PositionWeight = 0,
		PushParent = 9,
		Push = 8,
		PositionOffsetZ = 4,
		RotateBoneWeight = 7,
		RotationWeight = 1,
	};
}
