#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int A6C2DAD2647270AD_NpcTalkBlockReason_TypeDefinitionIndex = 20879;

enum class A6C2DAD2647270AD_NpcTalkBlockReason : ::System::Int32
{
	None = 0,
	CannotInteractState = 1,
	Disappear = 2,
	LlmaiBlockInteract = 4,
};
