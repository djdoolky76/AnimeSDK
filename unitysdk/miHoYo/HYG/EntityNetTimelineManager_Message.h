#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityNetTimelineManager_Message_TypeDefinitionIndex = 6079;

	struct alignas(8) EntityNetTimelineManager_Message
	{
		::System::Double efftime; // 0x10
		::System::UInt64 timelineOwnerGuid; // 0x18
		::System::UInt32 authorityUID; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid; // 0x28
		::System::Action* msgHandler; // 0x30
	};
}
