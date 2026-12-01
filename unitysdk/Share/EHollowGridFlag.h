#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowGridFlag_TypeDefinitionIndex = 9494;

	enum class EHollowGridFlag : ::System::UInt32
	{
		SyncToClient = 512,
		Door = 1024,
		Core = 1,
		BrightenOnlyVisible = 131072,
		Brighten = 16384,
		Unlocked = 8192,
		TemporaryVisibleAtAround = 4096,
		Blocked = 1048576,
		Guide = 32768,
		CanTriggerEvent = 32,
		Unstable = 262144,
		VisibleAtGridAround = 128,
		CanTriggerMultiTimes = 2048,
		Visible = 64,
		CanMove = 2,
		VisibleByTriggerEvent = 256,
		Target = 65536,
		ShowEventID = 16,
		Travelled = 4,
		Empty = 524288,
		ShowEventType = 8,
	};
}
