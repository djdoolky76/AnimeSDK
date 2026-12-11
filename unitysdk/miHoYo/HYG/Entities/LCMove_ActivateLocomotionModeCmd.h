#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldMoveMode.h"
#include "unitysdk/miHoYo/HYG/Entities/LocomotionMode.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_ActivateLocomotionModeCmd_TypeDefinitionIndex = 8357;

	struct alignas(4) LCMove_ActivateLocomotionModeCmd
	{
		::miHoYo::HYG::Entities::LocomotionMode mode; // 0x10
		::miHoYo::HYG::Entities::HoldMoveMode holdMoveMode; // 0x14
		::miHoYo::HYG::MovementMode idleMode; // 0x18
	};
}
