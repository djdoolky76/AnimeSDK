#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AB646DB00EB7D796_AuthorityClaimReason_TypeDefinitionIndex = 22498;

enum class AB646DB00EB7D796_AuthorityClaimReason : ::System::Int32
{
	TakePhoto = 0,
	HeartbeatLost = 1,
	PositionAbnormal = 2,
	FastSwitch = 3,
};
