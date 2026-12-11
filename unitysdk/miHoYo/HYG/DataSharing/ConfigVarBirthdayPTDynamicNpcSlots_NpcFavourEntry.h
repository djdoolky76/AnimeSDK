#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry_TypeDefinitionIndex = 25628;

	struct alignas(4) ConfigVarBirthdayPTDynamicNpcSlots_NpcFavourEntry
	{
		::System::UInt32 CfgId; // 0x10
		::System::Int32 Level; // 0x14
		::System::Int32 Favour; // 0x18
	};
}
