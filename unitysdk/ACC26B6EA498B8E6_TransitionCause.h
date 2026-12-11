#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ACC26B6EA498B8E6_TransitionCause_TypeDefinitionIndex = 25199;

enum class ACC26B6EA498B8E6_TransitionCause : ::System::Byte
{
	Progress = 0,
	Tombstone = 1,
	Ready = 2,
	Kicked = 3,
	CancelResponse = 4,
	ConfirmResponse = 5,
	AppraisalRoster = 6,
	AppraisalHeavy = 7,
	AppraisalRunning = 8,
	AppraisalCancelJoinSucceeded = 9,
	AppraisalActivityUnavailable = 10,
	AppraisalDomainExited = 11,
	Disconnect = 12,
};
