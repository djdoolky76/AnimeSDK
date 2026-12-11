#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int A4FD909111FCDF72_UnStuckReason_TypeDefinitionIndex = 5562;

enum class A4FD909111FCDF72_UnStuckReason : ::System::Int32
{
	ExternalRequest = 0,
	BeginPlayInvalidPosition = 1,
	BeginPlayOverlap = 2,
	BeginPlayUnreachableToSafePoint = 3,
	PendingUnreachableToSafePoint = 4,
	SpawnOverlap = 5,
	PeriodicInvalidPosition = 6,
	PeriodicOverlapStack = 7,
	ReconnectNotOnNavmesh = 8,
	PostureResumeNotOnNavmesh = 9,
	MoveToValidPosition = 10,
	ResetAvatarInvalidPosition = 11,
	GmManualRequest = 12,
};
