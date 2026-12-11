#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int EnvironmentalBubbleParam_TypeDefinitionIndex = 17280;

	struct alignas(4) EnvironmentalBubbleParam
	{
		::System::Single showInterval; // 0x10
		::System::Single detectRange; // 0x14
		::System::Single detectInterval; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::BlackboardSelectKey lastShowBubbleTimeKey; // 0x20
	};
}
