#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Render/EDayTimeOverrideLayer.h"

namespace miHoYo::HYG::Render { class IDayTimeOverride; }

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int DayTimeOverrideController_Entry_TypeDefinitionIndex = 21107;

	struct alignas(8) DayTimeOverrideController_Entry
	{
		::miHoYo::HYG::Render::IDayTimeOverride* Override; // 0x10
		::miHoYo::HYG::Render::EDayTimeOverrideLayer Layer; // 0x18
	};
}
