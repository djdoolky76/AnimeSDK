#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BRGStateBit_TypeDefinitionIndex = 4293;

	enum class BRGStateBit : ::System::UInt32
	{
		Hide = 128,
		GpuCullingCustomLatency = 131072,
	};
}
