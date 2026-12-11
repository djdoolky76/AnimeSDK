#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureFaceTargetDirection_TypeDefinitionIndex = 10534;

	enum class CreatureFaceTargetDirection : ::System::Int32
	{
		Forward = 0,
		Right = 1,
		Back = 2,
		Left = 3,
	};
}
