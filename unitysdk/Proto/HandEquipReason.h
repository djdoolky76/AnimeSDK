#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HandEquipReason_TypeDefinitionIndex = 39125;

	enum class HandEquipReason : ::System::Int32
	{
		None = 0,
		Sync = 1,
		PlayerWear = 2,
		PlayerTakeOff = 3,
		PlayerFreeHand = 4,
		DressChange = 5,
		UseDestructibleHandheldItem = 6,
		BagClear = 7,
		ItemExpire = 8,
		HoldingSignLeaveScene = 9,
		HoldingSignMuipClear = 10,
	};
}
