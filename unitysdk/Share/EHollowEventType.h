#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowEventType_TypeDefinitionIndex = 17921;

	enum class EHollowEventType : ::System::Int16
	{
		Dialog_Negative = 42,
		End = 20,
		InteractEnd = 21,
		BattleEnd = 22,
		Battle_Normal = 31,
		ChangeLevel_Fight = 24,
		Battle_Boss = 33,
		Dialog = 40,
		Battle = 30,
		ChangeLevel_Interact = 23,
		Battle_Elite = 32,
		Dialog_Positive = 41,
		Begin = 10,
		None = 0,
		Dialog_Special = 43,
		All = 1,
	};
}
