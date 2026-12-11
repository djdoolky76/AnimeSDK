#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKSystemType_TypeDefinitionIndex = 14042;

	enum class IKSystemType : ::System::Int32
	{
		GroundingSystem = 0,
		UpdateEffectorSystem = 1,
		UpdateGroundingSMSystem = 2,
		UpdateIKOffsetSystem = 3,
		UpdateLerpWeightSystem = 4,
		UpdateLookAtSMSystem = 5,
		UpdateLookAtSystem = 6,
		UpdateEyeLookAtSystem = 7,
	};
}
