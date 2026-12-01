#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIRABLevelPageController_EOnUIOpenSelectType_TypeDefinitionIndex = 74958;

	enum class UIRABLevelPageController_EOnUIOpenSelectType : ::System::Int32
	{
		NoSelect = 0,
		SelectTowerFloor = 2,
		UnlockedHighestLevel = 1,
		SelectTowerFloorAndFallbackToHighestUnlockLevel = 3,
	};
}
