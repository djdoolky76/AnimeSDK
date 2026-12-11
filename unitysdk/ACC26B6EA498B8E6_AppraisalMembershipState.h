#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ACC26B6EA498B8E6_AppraisalMembershipState_TypeDefinitionIndex = 25201;

enum class ACC26B6EA498B8E6_AppraisalMembershipState : ::System::Byte
{
	None = 0,
	Confirming = 1,
	AwaitingRoster = 2,
	AiMatchPool = 3,
	Recovering = 4,
};
