#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ACC26B6EA498B8E6_AppraisalConfirmTerminalCause_TypeDefinitionIndex = 25197;

enum class ACC26B6EA498B8E6_AppraisalConfirmTerminalCause : ::System::Byte
{
	None = 0,
	Running = 1,
	CancelJoinSucceeded = 2,
	ActivityUnavailable = 3,
	DomainExited = 4,
};
