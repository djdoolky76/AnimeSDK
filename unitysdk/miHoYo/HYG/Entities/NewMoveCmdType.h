#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NewMoveCmdType_TypeDefinitionIndex = 1896;

	enum class NewMoveCmdType : ::System::Int32
	{
		Idle = 0,
		SlowWalk = 1,
		Walk = 2,
		Run = 3,
		Sprint = 4,
		BackWalk = 5,
		Count = 6,
		None = -1,
	};
}
