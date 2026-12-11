#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_GroupSortKey_TypeDefinitionIndex = 7207;

	struct alignas(8) RuntimeEICEntityEditHandler_GroupSortKey
	{
		::System::UInt32 configId; // 0x10
		::System::UInt32 sort; // 0x14
		::System::String* dyeingKey; // 0x18
		::System::UInt32 activityId; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 recallTime; // 0x28
	};
}
