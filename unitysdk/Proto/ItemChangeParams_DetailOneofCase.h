#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemChangeParams_DetailOneofCase_TypeDefinitionIndex = 27401;

	enum class ItemChangeParams_DetailOneofCase : ::System::Int32
	{
		None = 0,
		NpcConfigId = 101,
		PickUpEntityGuid = 102,
		Cook = 103,
		TimeDiaryDonation = 104,
		TaskHandleId = 105,
		RewardTaskId = 106,
	};
}
