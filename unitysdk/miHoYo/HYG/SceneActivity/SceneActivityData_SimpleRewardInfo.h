#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData_SimpleRewardInfo_TypeDefinitionIndex = 13494;

	struct alignas(4) SceneActivityData_SimpleRewardInfo
	{
		::System::UInt32 ItemId; // 0x10
		::System::UInt32 ItemCount; // 0x14
	};
}
