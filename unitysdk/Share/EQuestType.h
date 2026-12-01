#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EQuestType_TypeDefinitionIndex = 13234;

	enum class EQuestType : ::System::Int16
	{
		Daily = 9,
		HollowChallenge = 6,
		DungeonInner = 2,
		Hollow = 3,
		MainCity = 5,
		ArchiveFile = 1,
		Manual = 4,
		ArchiveBattle = 7,
		Knowledge = 8,
	};
}
