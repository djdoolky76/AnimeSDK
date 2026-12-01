#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowEntityMoveComponent_MoveCmd_Dir_TypeDefinitionIndex = 60577;

	enum class HollowEntityMoveComponent_MoveCmd_Dir : ::System::Int32
	{
		Undo = 4,
		Down = 1,
		Reset = 5,
		Up = 0,
		Transfer = 6,
		Right = 3,
		Left = 2,
	};
}
