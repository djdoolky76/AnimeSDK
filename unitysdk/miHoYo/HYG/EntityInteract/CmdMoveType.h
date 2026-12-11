#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int CmdMoveType_TypeDefinitionIndex = 9067;

	enum class CmdMoveType : ::System::Int32
	{
		Flash = 0,
		Walk = 1,
		Run = 2,
	};
}
