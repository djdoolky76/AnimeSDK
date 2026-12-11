#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class LCMove_ActionFunction; }
namespace miHoYo::HYG::Entities { class LCMove_TaskActionFunction; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_LocomotionModeDesc_TypeDefinitionIndex = 8356;

	struct alignas(8) LCMove_LocomotionModeDesc
	{
		::miHoYo::HYG::Entities::LCMove_ActionFunction* onEnter; // 0x10
		::miHoYo::HYG::Entities::LCMove_ActionFunction* onExit; // 0x18
		::miHoYo::HYG::Entities::LCMove_TaskActionFunction* onTaskEnter; // 0x20
		::miHoYo::HYG::Entities::LCMove_TaskActionFunction* onTaskExit; // 0x28
		::System::UInt64 allowedTaskTypes; // 0x30
	};
}
