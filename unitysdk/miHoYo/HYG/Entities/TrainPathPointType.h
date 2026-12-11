#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainPathPointType_TypeDefinitionIndex = 22981;

	enum class TrainPathPointType : ::System::Int32
	{
		Ground = 0,
		JumpStart = 1,
		JumpEnd = 2,
	};
}
