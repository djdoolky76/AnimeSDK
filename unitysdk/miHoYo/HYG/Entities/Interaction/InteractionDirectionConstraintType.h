#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionDirectionConstraintType_TypeDefinitionIndex = 18697;

	enum class InteractionDirectionConstraintType : ::System::Byte
	{
		None = 0,
		AngleToAlignWithSlotDirection = 1,
		AngleToFaceSlot = 2,
		AngleToFaceTargetPoint = 3,
		LateralDistanceToSlot = 4,
	};
}
