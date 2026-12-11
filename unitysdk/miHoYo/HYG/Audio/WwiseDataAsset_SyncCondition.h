#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_SyncCondition_TypeDefinitionIndex = 29208;

	struct alignas(4) WwiseDataAsset_SyncCondition
	{
		::System::UInt32 groupGuid; // 0x10
		::System::UInt32 valueGuid; // 0x14
	};
}
