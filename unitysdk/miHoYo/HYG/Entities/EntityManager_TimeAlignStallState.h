#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_TimeAlignStallState_TypeDefinitionIndex = 4044;

	struct alignas(4) EntityManager_TimeAlignStallState
	{
		::System::Single since; // 0x10
		::System::Boolean reported; // 0x14
	};
}
