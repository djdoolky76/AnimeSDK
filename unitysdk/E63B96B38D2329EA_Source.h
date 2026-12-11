#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int E63B96B38D2329EA_Source_TypeDefinitionIndex = 9171;

enum class E63B96B38D2329EA_Source : ::System::Int32
{
	None = 0,
	EntityData = 1,
	PlayerSyncData = 2,
	NpcLogicData = 3,
	EntityClientActionData = 4,
	AuthorityChanged = 5,
	AuthorityBriefChanged = 6,
};
