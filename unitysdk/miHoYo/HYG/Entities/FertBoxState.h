#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FertBoxState_TypeDefinitionIndex = 12117;

	enum class FertBoxState : ::System::Int32
	{
		Idle = 0,
		Working = 1,
		Finish = 2,
	};
}
