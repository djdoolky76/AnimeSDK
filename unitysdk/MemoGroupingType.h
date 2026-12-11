#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MemoGroupingType_TypeDefinitionIndex = 2213;

enum class MemoGroupingType : ::System::Int32
{
	None = 0,
	MainTask = 1,
	BranchTask = 2,
	NPC = 3,
	NpcFavor = 4,
	Season = 5,
	Top = 1000,
	Bottom = 1001,
};
