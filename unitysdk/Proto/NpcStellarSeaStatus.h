#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcStellarSeaStatus_TypeDefinitionIndex = 28539;

	enum class NpcStellarSeaStatus : ::System::Int32
	{
		Idle = 0,
		Collect = 1,
		Follow = 2,
		Wait = 3,
		Mine = 10,
		ChopTree = 11,
		Fish = 12,
		CatchInsect = 13,
		Beach = 14,
		Harvest = 15,
		Pickup = 16,
	};
}
