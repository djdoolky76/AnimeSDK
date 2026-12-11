#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemSlotEnum_TypeDefinitionIndex = 39718;

	enum class ItemSlotEnum : ::System::Int32
	{
		ItemLimitSlotDef = 0,
		ItemLimitSlotBind = 1,
		ItemLimitSlotSel = 2,
		ItemLimitSlotBuy = 3,
		ItemLimitSlotDrop = 4,
		ItemLimitSlotDel = 5,
		ItemLimitSlotGiveNpc = 6,
		ItemLimitSlotDonate = 7,
		ItemLimitSlotMove = 8,
		ItemLimitSlotStallSell = 9,
		ItemLimitSlotSouvenir = 10,
		ItemLimitSlotActivityGift = 11,
		ItemLimitSlotMax = 32,
	};
}
