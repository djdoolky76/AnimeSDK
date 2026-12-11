#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLEndInfo_TypeDefinitionIndex = 1678;

	struct alignas(4) ATLEndInfo
	{
		::System::UInt64 endedAtlGuid; // 0x10
		::miHoYo::HYG::ATL::ATLEndReason reason; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag triggeredTag; // 0x1C
		::System::UInt64 nextATLGuid; // 0x20
	};
}
