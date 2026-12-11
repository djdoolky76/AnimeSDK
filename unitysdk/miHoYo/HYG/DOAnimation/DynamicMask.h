#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

#define MIHOYO_HYG_DOANIMATION_DYNAMICMASK_ONSITCHANGED_OFFSET UNITYSDK_OFFSET(0xC5C76B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DynamicMask_TypeDefinitionIndex = 13358;

	struct alignas(4) DynamicMask
	{
		::System::Boolean checkSit; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MaskOption sitMaskOption; // 0x14

		::System::Void OnSitChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DYNAMICMASK_ONSITCHANGED_OFFSET))(this);
		}
	};
}
