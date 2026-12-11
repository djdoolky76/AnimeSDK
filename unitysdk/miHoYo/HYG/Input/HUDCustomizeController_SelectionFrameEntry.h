#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeSlotElement_HotZoneShape.h"

namespace miHoYo::HYG::Input { class HUDCustomizeSelectionFrame; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SELECTIONFRAMEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D57E0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_SelectionFrameEntry_TypeDefinitionIndex = 12708;

	class HUDCustomizeController_SelectionFrameEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::HUDCustomizeSlotElement_HotZoneShape frameType; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::HUDCustomizeSelectionFrame* instance; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_SELECTIONFRAMEENTRY__CTOR_OFFSET))(this);
		}
	};
}
