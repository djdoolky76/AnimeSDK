#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractorAlignmentPolicy_TypeDefinitionIndex = 10610;

	enum class InteractorAlignmentPolicy : ::System::Byte
	{
		DoNothing = 0,
		MoveToAndAlignWithSlot = 1,
		FaceTarget = 2,
	};
}
