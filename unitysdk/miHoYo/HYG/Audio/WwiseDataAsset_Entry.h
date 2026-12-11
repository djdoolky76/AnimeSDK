#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_Entry_TypeDefinitionIndex = 29203;

	struct alignas(4) WwiseDataAsset_Entry
	{
		::System::UInt32 guid; // 0x10
		::System::UInt32 id; // 0x14
	};
}
