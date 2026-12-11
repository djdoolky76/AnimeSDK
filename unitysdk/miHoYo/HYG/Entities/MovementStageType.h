#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MovementStageType_TypeDefinitionIndex = 13727;

	enum class MovementStageType : ::System::Int32
	{
		Position = 0,
		Height = 1,
		Orientation = 2,
		Lerp = 3,
	};
}
