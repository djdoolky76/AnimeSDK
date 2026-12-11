#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/EntityRepairSource.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler___c__DisplayClass131_0_TypeDefinitionIndex = 7212;

	struct alignas(8) RuntimeEICEntityEditHandler___c__DisplayClass131_0
	{
		::System::Collections::Generic::HashSet_1<::System::UInt64>* visited; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource>* byGuid; // 0x18
	};
}
