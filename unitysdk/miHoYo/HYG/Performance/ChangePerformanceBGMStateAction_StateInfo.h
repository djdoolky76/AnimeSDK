#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ChangePerformanceBGMStateAction_StateInfo_TypeDefinitionIndex = 17731;

	struct alignas(4) ChangePerformanceBGMStateAction_StateInfo
	{
		::System::UInt32 groupId; // 0x10
		::System::UInt32 stateId; // 0x14
	};
}
