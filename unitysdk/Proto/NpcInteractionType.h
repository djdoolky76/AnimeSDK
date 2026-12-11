#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcInteractionType_TypeDefinitionIndex = 27847;

	enum class NpcInteractionType : ::System::Int32
	{
		None = 0,
		NpcInteractionNpcSendGiftToPlayer = 1,
		NpcInteractionNpcSellItemToPlayer = 2,
		NpcInteractionSetNpcAddressPlayerNickname = 3,
		NpcInteractionSetPlayerAddressNpcNickname = 4,
		NpcInteractionFavorUpgradeDialog = 6,
	};
}
