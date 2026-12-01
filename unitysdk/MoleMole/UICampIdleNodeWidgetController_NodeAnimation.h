#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UICampIdleNodeWidgetController_NodeAnimation_TypeDefinitionIndex = 85941;

	enum class UICampIdleNodeWidgetController_NodeAnimation : ::System::Int32
	{
		LockedToUnlocked = 2,
		LockedToDone = 3,
		None = 0,
		DoneAndLineUnlock = 1,
	};
}
