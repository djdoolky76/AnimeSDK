#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_AdjustPelvisSetting_TypeDefinitionIndex = 84363;

	struct alignas(4) AnimationSubManager_AdjustPelvisSetting
	{
		::MLNMJOGIGBM LeftFoot; // 0x10
		::MLNMJOGIGBM RightFoot; // 0x14
		::MLNMJOGIGBM Pelvis; // 0x18
		::System::Single StartAdjustLegRatio; // 0x1C
	};
}
