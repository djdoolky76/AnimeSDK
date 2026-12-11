#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int Priority_TypeDefinitionIndex = 17706;

	enum class Priority : ::System::Int32
	{
		Distance = 0,
		InteractionScore = 1,
		FinalFaceDir = 2,
	};
}
