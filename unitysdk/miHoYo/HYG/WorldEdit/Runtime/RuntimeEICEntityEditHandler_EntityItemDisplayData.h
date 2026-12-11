#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_EntityItemDisplayData_TypeDefinitionIndex = 7203;

	struct alignas(4) RuntimeEICEntityEditHandler_EntityItemDisplayData
	{
		::System::UInt32 configId; // 0x10
		::System::Int32 count; // 0x14
		::System::Boolean isDyeing; // 0x18
		::System::Boolean isNpcOwned; // 0x19
		::System::Byte _padding0[0x2];
		::System::UInt32 npcCfgId; // 0x1C
		::System::UInt32 sortValue; // 0x20
		::System::UInt32 rank; // 0x24
		::System::UInt32 packageId; // 0x28
		::System::UInt32 placeCfgId; // 0x2C
		::System::Boolean isTimeLimit; // 0x30
		::System::Byte _padding1[0x3];
		::System::UInt32 expireTime; // 0x34
	};
}
