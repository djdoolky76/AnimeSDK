#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengeRewardItemWidgetController_RewardEntry_TypeDefinitionIndex = 81081;

	struct alignas(4) UIBossChallengeRewardItemWidgetController_RewardEntry
	{
		::HLGFFAGCDLM_CDGGJECINPB Item; // 0x10
		::System::Boolean IsInstant; // 0x20
	};
}
