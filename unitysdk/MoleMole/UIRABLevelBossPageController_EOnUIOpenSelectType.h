#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIRABLevelBossPageController_EOnUIOpenSelectType_TypeDefinitionIndex = 62994;

	enum class UIRABLevelBossPageController_EOnUIOpenSelectType : ::System::Int32
	{
		SelectBossID = 2,
		SelectBossGroupID = 3,
		NoSelect = 0,
		UnlockedMaxIdBoss = 1,
	};
}
