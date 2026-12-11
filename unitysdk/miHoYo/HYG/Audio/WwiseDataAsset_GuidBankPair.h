#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_GuidBankPair_TypeDefinitionIndex = 29205;

	struct alignas(4) WwiseDataAsset_GuidBankPair
	{
		::System::UInt32 eventGuid; // 0x10
		::System::UInt32 bankGuid; // 0x14
	};
}
