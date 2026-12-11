#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SubEntitySlotType.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_SubEntityTombstone_TypeDefinitionIndex = 4047;

	struct alignas(4) EntityManager_SubEntityTombstone
	{
		::System::UInt64 parentGuid; // 0x10
		::System::UInt64 subGuid; // 0x18
		::Proto::SubEntitySlotType slotType; // 0x20
	};
}
