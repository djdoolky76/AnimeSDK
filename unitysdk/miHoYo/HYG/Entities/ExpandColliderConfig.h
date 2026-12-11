#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ExpandColliderConfig_TypeDefinitionIndex = 19054;

	struct alignas(4) ExpandColliderConfig
	{
		::System::UInt32 planeId; // 0x10
		::System::Single radius; // 0x14
	};
}
