#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int JumpType_TypeDefinitionIndex = 8426;

	enum class JumpType : ::System::Int32
	{
		Never = 0,
		Always = 1,
		HavePlayed = 2,
	};
}
