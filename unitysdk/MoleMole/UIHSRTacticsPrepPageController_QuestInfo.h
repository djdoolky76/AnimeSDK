#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHSRTacticsPrepPageController_EQuestStatus.h"
#include "unitysdk/MoleMole/UIHSRTacticsPrepPageController_QuestInfoCanTrack.h"
#include "unitysdk/MoleMole/UIHSRTacticsPrepPageController_QuestInfoWaitLock.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsPrepPageController_QuestInfo_TypeDefinitionIndex = 81125;

	struct alignas(4) UIHSRTacticsPrepPageController_QuestInfo
	{
		::MoleMole::UIHSRTacticsPrepPageController_EQuestStatus status; // 0x10
		::MoleMole::UIHSRTacticsPrepPageController_QuestInfoCanTrack canTrackInfo; // 0x14
		::MoleMole::UIHSRTacticsPrepPageController_QuestInfoWaitLock waitLockInfo; // 0x18
	};
}
