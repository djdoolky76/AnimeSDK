#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraControlChildWindowController_MasterModeTransitionState_TypeDefinitionIndex = 54928;

	enum class UIMainCityCameraControlChildWindowController_MasterModeTransitionState : ::System::Int32
	{
		Pending = 2,
		Inactive = 0,
		Revealing = 4,
		Covering = 3,
		Idle = 1,
	};
}
