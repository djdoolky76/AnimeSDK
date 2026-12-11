#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EventPlayEntry_TypeDefinitionIndex = 18846;

	struct alignas(4) EventPlayEntry
	{
		::System::UInt32 originalEvent; // 0x10
		::System::UInt32 replacementEvent; // 0x14
	};
}
