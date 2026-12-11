#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RestartSetting_TypeDefinitionIndex = 7597;

	struct alignas(4) RestartSetting
	{
		::System::UInt64 TargetGuid; // 0x10
	};
}
