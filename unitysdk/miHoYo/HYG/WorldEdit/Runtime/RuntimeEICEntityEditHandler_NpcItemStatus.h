#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_NpcItemStatus_TypeDefinitionIndex = 7209;

	struct alignas(4) RuntimeEICEntityEditHandler_NpcItemStatus
	{
		::System::Boolean isBestChoice; // 0x10
		::System::Boolean isSubmitTag; // 0x11
	};
}
