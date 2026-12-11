#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler_FreqLimitRecord_TypeDefinitionIndex = 20478;

	struct alignas(4) NetHandler_FreqLimitRecord
	{
		::System::Int32 totalCount; // 0x10
		::System::Int32 countSinceReport; // 0x14
		::System::Single lastReportTime; // 0x18
	};
}
