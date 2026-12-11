#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityNetTimelineManager_FlaggedQueue_1_FlaggedQueueItem_TypeDefinitionIndex = 6080;

	template <typename T>
	struct alignas(8) EntityNetTimelineManager_FlaggedQueue_1_FlaggedQueueItem
	{
		T _Item_k__BackingField; // 0x0
		::System::Boolean _IsFlagged_k__BackingField; // 0x0
	};
}
