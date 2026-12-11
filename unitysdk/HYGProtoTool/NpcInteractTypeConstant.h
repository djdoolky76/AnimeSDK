#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcInteractTypeConstant_TypeDefinitionIndex = 30739;

	enum class NpcInteractTypeConstant : ::System::Int32
	{
		InteractTypeNone = 0,
		NpcPresentGiftToPlayer = 1,
		NpcSellItemToPlayer = 2,
		ChangeNpcAddressPlayerNickname = 3,
		ChangePlayerAddressNpcNickname = 4,
		FavorUpgradeDialog = 6,
	};
}
