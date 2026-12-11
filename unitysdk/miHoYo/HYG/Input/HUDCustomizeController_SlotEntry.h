#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/TouchSkeletonSlotId.h"

namespace miHoYo::HYG::Input { class HUDCustomizeSlotElement; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SLOTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D57C0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_SlotEntry_TypeDefinitionIndex = 12706;

	class HUDCustomizeController_SlotEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::TouchSkeletonSlotId slotId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::HUDCustomizeSlotElement* element; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SLOTENTRY__CTOR_OFFSET))(this);
		}
	};
}
