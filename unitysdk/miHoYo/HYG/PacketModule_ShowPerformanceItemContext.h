#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketModule_ShowPerformanceItemContext_TypeDefinitionIndex = 19215;

	struct alignas(4) PacketModule_ShowPerformanceItemContext
	{
		::System::UInt32 ConfigId; // 0x10
		::System::UInt32 ColorVariantId; // 0x14
		::System::Int32 DialogId; // 0x18
		::System::Boolean ShowOffReported; // 0x1C
	};
}
