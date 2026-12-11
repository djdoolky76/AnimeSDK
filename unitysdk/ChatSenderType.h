#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ChatSenderType_TypeDefinitionIndex = 13671;

enum class ChatSenderType : ::System::Int32
{
	Player = 0,
	Npc = 1,
	AI = 2,
};
