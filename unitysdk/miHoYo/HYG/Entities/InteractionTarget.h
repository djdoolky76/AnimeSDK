#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionTarget_TypeDefinitionIndex = 8203;

	struct alignas(4) InteractionTarget
	{
		::System::Int32 interaction; // 0x10
	};
}
