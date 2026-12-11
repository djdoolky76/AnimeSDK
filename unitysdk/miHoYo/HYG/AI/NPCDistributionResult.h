#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NPCDistributionResult_TypeDefinitionIndex = 4136;

	struct alignas(4) NPCDistributionResult
	{
		::System::UInt64 guid; // 0x10
		::System::UInt32 sceneId; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 sceneInstanceId; // 0x20
	};
}
