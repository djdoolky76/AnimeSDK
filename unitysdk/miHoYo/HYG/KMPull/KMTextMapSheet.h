#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::KMPull
{
	inline static constexpr unsigned int KMTextMapSheet_TypeDefinitionIndex = 10270;

	enum class KMTextMapSheet : ::System::Int32
	{
		UITextMap = 1,
		UIStaticTextMap = 2,
		ConfigTextMap = 3,
		CommonTextMap = 4,
		RetCodeTextMap = 5,
		TutorialTextMap = 6,
		TagTextMap = 7,
		AffairButtonTextMap = 8,
		PlanetTreeTextMap = 9,
		FootprintFirstLevel = 10,
		FootprintSecondLevel = 11,
		FootprintAchieveTitle = 12,
		FootprintAchieveDescription = 13,
		FootStepBehaviorInfo = 14,
		StreetMarketVariable = 15,
		StreetMarketTask = 16,
		ItemDescribeTextMap = 17,
		CodexDes = 18,
		TitleGenderTextMap = 19,
		StoreDetailSupportTips = 20,
		ShortCutsTextMap = 21,
		SourceId = 22,
	};
}
