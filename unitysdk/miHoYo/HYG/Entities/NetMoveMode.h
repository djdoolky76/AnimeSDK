#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NetMoveMode_TypeDefinitionIndex = 23627;

	enum class NetMoveMode : ::System::Int32
	{
		CommonMove = 0,
		RootMotionMove = 1,
		ProgrammingMove = 2,
	};
}
