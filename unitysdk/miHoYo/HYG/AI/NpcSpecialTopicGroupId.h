#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicGroupId_TypeDefinitionIndex = 7073;

	enum class NpcSpecialTopicGroupId : ::System::Int32
	{
		None = 0,
		FeedbackPlayerHomeId = 1,
		FeedbackPlayerHomeTag = 2,
		FeedbackObserveId = 3,
		FeedbackObserveTag = 4,
		FeedbackInteractId = 5,
		FeedbackInteractTag = 6,
		ChatNpcHomeId = 101,
		ChatNpcHomeTag = 102,
		ChatNpcHomePackage = 103,
		ChatOutdoorId = 104,
		ChatOutdoorTag = 105,
		ChatOutdoorPackage = 106,
		ChatPlayerClothingId = 107,
		ChatPlayerClothingTag = 108,
		ChatNpcClothingId = 109,
		ChatNpcClothingTag = 110,
		ChatHeldFoodTag = 111,
		ChatHairColorTag = 112,
		ChatLucaId = 113,
		ChatResidentId = 114,
		ChatFunctionalNpcId = 115,
	};
}
