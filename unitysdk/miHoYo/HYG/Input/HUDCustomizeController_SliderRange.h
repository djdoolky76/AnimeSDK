#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SLIDERRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D2DB0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_SliderRange_TypeDefinitionIndex = 12710;

	struct alignas(4) HUDCustomizeController_SliderRange
	{
		::System::Single min; // 0x10
		::System::Single max; // 0x14
		::System::Single defaultValue; // 0x18

		::System::Void _ctor(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6, ::System::Single B4A7C8BA7EECA1DB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SLIDERRANGE__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, B4A7C8BA7EECA1DB);
		}
	};
}
