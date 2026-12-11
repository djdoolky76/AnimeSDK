#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand_NpcRandomATLGroup_TypeDefinitionIndex = 15660;

	struct alignas(4) NPCSphereLand_NpcRandomATLGroup
	{
		::miHoYo::HYG::GameplayTags::GameplayTag npcAtl; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag archporAtl; // 0x14
		::System::UInt32 growthLevelLimit; // 0x18
		::System::UInt32 loopLimit; // 0x1C
	};
}
