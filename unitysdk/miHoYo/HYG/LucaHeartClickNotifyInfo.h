#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartClickNotifyInfo_TypeDefinitionIndex = 12825;

	struct alignas(4) LucaHeartClickNotifyInfo
	{
		::System::UInt32 TrackIndex; // 0x10
		::System::UInt32 SlotIndex; // 0x14
	};
}
