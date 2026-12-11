#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_LocomotionTaskParam_TypeDefinitionIndex = 8355;

	struct alignas(4) LCMove_LocomotionTaskParam
	{
		::miHoYo::HYG::Entities::MoveTaskRequestType taskType; // 0x10
		::miHoYo::HYG::Entities::MoveTaskResult result; // 0x14
	};
}
