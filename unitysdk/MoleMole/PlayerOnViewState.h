#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PlayerOnViewState_TypeDefinitionIndex = 84528;

	enum class PlayerOnViewState : ::System::Byte
	{
		LF = 3,
		TeleportOut = 7,
		Teleport = 2,
		MoveFail = 9,
		JumpMove = 8,
		None = 0,
		Born = 1,
		UP = 5,
		RT = 4,
		BM = 6,
	};
}
