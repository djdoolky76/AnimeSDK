#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballMainPageController_GoBtnDisplayState_TypeDefinitionIndex = 60163;

	enum class UIPinballMainPageController_GoBtnDisplayState : ::System::Int32
	{
		WaitingNextChain = 1,
		InProgress = 0,
		AllFinished = 2,
	};
}
