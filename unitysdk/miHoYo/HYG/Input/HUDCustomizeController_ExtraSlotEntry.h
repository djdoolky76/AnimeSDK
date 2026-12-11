#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ExtraSkeletonSlotId.h"

namespace miHoYo::HYG::Input { class HUDCustomizeSlotElement; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_EXTRASLOTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D57D0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_ExtraSlotEntry_TypeDefinitionIndex = 12707;

	class HUDCustomizeController_ExtraSlotEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::ExtraSkeletonSlotId slotId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::HUDCustomizeSlotElement* element; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_EXTRASLOTENTRY__CTOR_OFFSET))(this);
		}
	};
}
