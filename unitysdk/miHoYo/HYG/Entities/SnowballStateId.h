#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SnowballStateId_TypeDefinitionIndex = 774;

	enum class SnowballStateId : ::System::Byte
	{
		None = 0,
		Normal = 1,
		Shattering = 2,
		InWater = 3,
		PendingDestroy = 4,
		BeingPushed = 5,
		WaitingSnowman = 6,
		Equipped = 7,
		AssemblingSnowmanHead = 8,
		AssemblingSnowmanBody = 9,
		Drop = 10,
	};
}
