#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_GameplayInteractLoopContext_TypeDefinitionIndex = 12238;

	struct alignas(4) CsUIUtil_GameplayInteractLoopContext
	{
		::System::UInt64 numArg; // 0x10
		::System::Boolean enable; // 0x18
	};
}
