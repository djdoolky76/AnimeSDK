#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerFlowAction_TypeDefinitionIndex = 12614;

	enum class PlayerFlowAction : ::System::Int32
	{
		SceneChange = 1,
		EnterGameplay = 2,
	};
}
