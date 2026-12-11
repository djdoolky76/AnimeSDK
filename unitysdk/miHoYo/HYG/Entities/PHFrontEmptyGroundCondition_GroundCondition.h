#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHFrontEmptyGroundCondition_GroundCondition_TypeDefinitionIndex = 25644;

	enum class PHFrontEmptyGroundCondition_GroundCondition : ::System::Byte
	{
		IsEmpty = 0,
		IsNotEmpty = 1,
	};
}
