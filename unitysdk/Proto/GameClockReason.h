#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GameClockReason_TypeDefinitionIndex = 36259;

	enum class GameClockReason : ::System::Int32
	{
		Gm = 0,
		Login = 1,
		ChangeScene = 2,
		TaskEffect = 3,
		SyncToggled = 4,
	};
}
