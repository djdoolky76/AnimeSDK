#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIInterKnotPageConfig_MainCityQuestType_TypeDefinitionIndex = 96000;

	enum class UIInterKnotPageConfig_MainCityQuestType : ::System::Int32
	{
		MainQuest = 1,
		CharacterQuest = 3,
		SideQuest = 2,
		ActivityQuest = 6,
		MainFreePhase2 = 12,
		CharacterMessageQuest = 31,
		DailyQuest = 5,
		MainFreePhase1 = 11,
		None = 0,
	};
}
