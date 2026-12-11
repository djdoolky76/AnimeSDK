#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int SfxConfigIDEventEntry_TypeDefinitionIndex = 16023;

	struct alignas(4) SfxConfigIDEventEntry
	{
		::System::UInt32 configID; // 0x10
		::System::UInt32 wEvent; // 0x14
	};
}
