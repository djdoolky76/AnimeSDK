#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerInputManager_InputLockBits_TypeDefinitionIndex = 19766;

	enum class PlayerInputManager_InputLockBits : ::System::UInt32
	{
		None = 0,
		LockButtons = 1,
		LockLeftAxis = 2,
		LockRightAxis = 4,
		All = 4294967295,
	};
}
