#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int AngleScoreRule_AngleType_TypeDefinitionIndex = 21402;

	enum class AngleScoreRule_AngleType : ::System::Int32
	{
		FaceTarget = 0,
		AlignWithTargetDirection = 1,
		AlignWithSlotDirection = 2,
	};
}
