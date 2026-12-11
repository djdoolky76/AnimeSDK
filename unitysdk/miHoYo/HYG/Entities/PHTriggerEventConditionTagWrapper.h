#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHTriggerEventConditionTagWrapper_TypeDefinitionIndex = 12797;

	struct alignas(4) PHTriggerEventConditionTagWrapper
	{
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
	};
}
