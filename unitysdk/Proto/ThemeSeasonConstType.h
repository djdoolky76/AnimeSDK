#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonConstType_TypeDefinitionIndex = 32431;

	enum class ThemeSeasonConstType : ::System::Int32
	{
		ThemeSeasonConstNone = 0,
		ThemeSeasonConstForbidBuyBpMinutes = 1,
		ThemeSeasonConstForbidGiftBpMinutes = 2,
		ThemeSeasonConstForbidTeleportSceneMinutes = 3,
		ThemeSeasonConstBpGiftAutoReturnHours = 4,
		ThemeSeasonConstBpGiftAutoReturnLetterId = 5,
		ThemeSeasonConstTokenConvertLetterId = 6,
		ThemeSeasonConstTokenConvertContent = 7,
		ThemeSeasonConstRewardReissueLetterId = 8,
		ThemeSeasonConstRewardReissueOnSeasonNpcIsland = 9,
		ThemeSeasonConstUnlockCommonBpItem = 10,
		ThemeSeasonConstUnlockLuxuryBpItem = 11,
		ThemeSeasonConstMultiRewardPerformId = 12,
	};
}
