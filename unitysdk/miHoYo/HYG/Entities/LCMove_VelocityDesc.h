#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class LCMove_ProcessVelocityTick; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_VelocityDesc_TypeDefinitionIndex = 8362;

	struct alignas(8) LCMove_VelocityDesc
	{
		::System::Boolean useRootMotion; // 0x10
		::System::Boolean useGravity; // 0x11
		::System::Byte _padding0[0x6];
		::miHoYo::HYG::Entities::LCMove_ProcessVelocityTick* tickFunc; // 0x18
	};
}
