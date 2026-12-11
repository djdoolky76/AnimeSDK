#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AffairData_InteractionDetailOneofCase_TypeDefinitionIndex = 28693;

	enum class AffairData_InteractionDetailOneofCase : ::System::Int32
	{
		None = 0,
		SetNpcNickname = 101,
		SetPlayerNickname = 102,
		NpcSellItemData = 103,
		NpcGiftItem = 104,
		UpgradeDialog = 105,
		NpcBuyItemData = 106,
		NpcPeddleItemData = 107,
		CustomGreetingPhrase = 108,
		NpcDropByData = 109,
		NpcFavorData = 110,
		NpcDiyCardData = 111,
		NpcDinnerData = 112,
		NpcSearchLostItemData = 113,
		NpcExchangeItemData = 114,
	};
}
