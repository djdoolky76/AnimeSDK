#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class Item; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SpecialItemTipContext_TypeDefinitionIndex = 10443;

	struct alignas(8) SpecialItemTipContext
	{
		::Proto::Item* item; // 0x10
		::System::UInt32 count; // 0x18
		::System::UInt32 npcId; // 0x1C
	};
}
