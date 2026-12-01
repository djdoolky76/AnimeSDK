#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int JPABGBPONCJ_TypeDefinitionIndex = 50765;

enum class JPABGBPONCJ : ::System::Int32
{
	PeriodLock = 1,
	ClosePeriod = 8,
	IsUnlockAllAndGetAllReward = 6,
	IsNotFirstRealPeriodButEmpty_AfterRealIndex = 10,
	PeriodUnLockButFirstQuestLock = 3,
	FirstRealPeriodLock = 2,
	MUIP_LOCK = 11,
	PeriodUnLockButHasQuestNotFinish = 5,
	IsNotFirstRealPeriodButEmpty_BeforeRealIndex = 9,
	Unknow = 0,
	PeriodNoticeClose = 12,
	PeriodAndQuestUnLockButNotClick = 4,
	NoPeriod = 7,
};
