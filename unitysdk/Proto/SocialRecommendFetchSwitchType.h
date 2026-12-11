#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialRecommendFetchSwitchType_TypeDefinitionIndex = 32701;

	enum class SocialRecommendFetchSwitchType : ::System::Int32
	{
		ESocialRecFetchExcludeFriends = 0,
		ESocialRecFetchExcludeOfflineplayer = 1,
		ESocialRecFetchExcludeCloseDoorPlayer = 2,
		ESocialRecBlacklistCount = 3,
	};
}
