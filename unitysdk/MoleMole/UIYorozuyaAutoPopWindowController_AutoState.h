#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIYorozuyaAutoPopWindowController_AutoState_TypeDefinitionIndex = 94132;

	enum class UIYorozuyaAutoPopWindowController_AutoState : ::System::Int32
	{
		Complete = 5,
		Progress = 4,
		Lock = 0,
		CannotStart = 1,
		CanStart = 3,
		GotAllReward = 2,
	};
}
