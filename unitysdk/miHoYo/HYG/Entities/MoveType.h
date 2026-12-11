#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveType_TypeDefinitionIndex = 21391;

	enum class MoveType : ::System::Int32
	{
		Undefined = 0,
		Idle = 1,
		Walk = 2,
		Run = 3,
		Sprint = 4,
		Jump = 5,
		Count = 6,
	};
}
