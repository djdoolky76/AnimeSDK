#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LCMove_ActivateLocomotionModeCmd.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_LocomotionModeParam_TypeDefinitionIndex = 8354;

	struct alignas(4) LCMove_LocomotionModeParam
	{
		::miHoYo::HYG::Entities::LCMove_ActivateLocomotionModeCmd cmd; // 0x10
	};
}
