#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class LCMove_ProcessRotationTick; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_RotationDesc_TypeDefinitionIndex = 8360;

	struct alignas(8) LCMove_RotationDesc
	{
		::System::Boolean useRootMotion; // 0x10
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::LCMove_ProcessRotationTick* tickFunc; // 0x18
	};
}
