#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbDisableSwitch.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbPartDisable_TypeDefinitionIndex = 17252;

	struct alignas(4) MdbPartDisable
	{
		::miHoYo::HYG::Cutscene::MdbPartCategory part; // 0x10
		::miHoYo::HYG::Cutscene::MdbDisableSwitch disable; // 0x14
	};
}
