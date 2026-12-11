#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteraction_DetailOneofCase_TypeDefinitionIndex = 36783;

	enum class NpcSpecialInteraction_DetailOneofCase : ::System::Int32
	{
		None = 0,
		RandomGift = 1000,
		HatMerchant = 1001,
		InsectFight = 1002,
		Dispatch = 1003,
		Attraction = 1004,
		Quiz = 1005,
		Gem = 1006,
		Qte = 1007,
	};
}
