#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EndPlayReason_TypeDefinitionIndex = 2105;

	enum class EndPlayReason : ::System::Byte
	{
		Destroyed = 0,
		GameSceneTransition = 1,
		ApplicationQuit = 2,
		EnterEditMode = 3,
		ExitEditMode = 4,
	};
}
