#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIOIBEBBNBB;

#define MOLEMOLE_UIHSRTACTICSGAMERESULTDIALOGPOPWINDOWCONTROLLER_CHALLENGEACHIEVEMENTCANDIDATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B2C0250)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsGameResultDialogPopWindowController_ChallengeAchievementCandidate_TypeDefinitionIndex = 69124;

	class UIHsrTacticsGameResultDialogPopWindowController_ChallengeAchievementCandidate : public ::System::Object
	{
	public:
		::IIOIBEBBNBB* Template; // 0x10
		::System::Int64 Value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSGAMERESULTDIALOGPOPWINDOWCONTROLLER_CHALLENGEACHIEVEMENTCANDIDATE__CTOR_OFFSET))(this);
		}
	};
}
