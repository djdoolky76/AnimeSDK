#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int FeverModifyType_TypeDefinitionIndex = 73243;

	enum class FeverModifyType : ::System::Int32
	{
		StunResetOther3 = 5,
		QTE = 6,
		BeingHit = 10,
		StunDestroyOther = 2,
		Other = 11,
		Ability = 9,
		StunResetOther2 = 4,
		StunResetOther1 = 3,
		ReduceByTime = 0,
		KillOther = 7,
		HitOther = 1,
		DodgeSuccess = 8,
	};
}
