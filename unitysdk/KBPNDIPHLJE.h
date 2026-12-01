#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int KBPNDIPHLJE_TypeDefinitionIndex = 85346;

enum class KBPNDIPHLJE : ::System::Int32
{
	RevealRandom = 2,
	RevealHighestRarity = 14,
	CopyRandomPlayerClue = 11,
	RevealByCategories = 4,
	RevealByRarities = 3,
	None = 0,
	RevealLargestItem = 15,
	RevealOutlineForKnownRarity = 6,
	RevealCategoryFraction = 7,
	RevealByRandomCategories = 5,
	RevealLeastCountCategory = 17,
	RevealHighestValue = 16,
	GrantRandomClue = 13,
	RevealAll = 1,
	SetPersonalClueRarityFilter = 9,
	ShowStatistics = 8,
	GrantFreeExtraCluePick = 10,
	AddPersonalCluePurchaseQuota = 12,
};
