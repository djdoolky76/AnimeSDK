#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialStrangerRecommendSortType_TypeDefinitionIndex = 37362;

	enum class SocialStrangerRecommendSortType : ::System::Int32
	{
		ERecommendTypeInteractIn1Day = 0,
		ERecommendTypeInteractIn3Day = 1,
		ERecommendTypeLoginToday = 2,
		ERecommendTypeLoginLastDay = 3,
		ERecommendTypeNoFriend = 4,
		ERecommendTypeOutOfBlacklist = 5,
		ERecommendTypeOnline = 6,
	};
}
