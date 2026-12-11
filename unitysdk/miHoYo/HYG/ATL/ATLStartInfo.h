#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLStartInfo_TypeDefinitionIndex = 23539;

	struct alignas(4) ATLStartInfo
	{
		::miHoYo::HYG::ATL::ATLStartReason reason; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag triggeredTag; // 0x14
	};
}
