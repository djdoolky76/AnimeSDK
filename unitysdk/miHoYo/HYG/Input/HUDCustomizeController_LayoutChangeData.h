#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_LAYOUTCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D5800)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_LayoutChangeData_TypeDefinitionIndex = 12712;

	class HUDCustomizeController_LayoutChangeData : public ::System::Object
	{
	public:
		::System::String* hotkey; // 0x10
		::System::Single positionBeforeX; // 0x18
		::System::Single positionBeforeY; // 0x1C
		::System::Single positionAfterX; // 0x20
		::System::Single positionAfterY; // 0x24
		::System::Single sizeBefore; // 0x28
		::System::Single sizeAfter; // 0x2C
		::System::Single transparenceBefore; // 0x30
		::System::Single transparenceAfter; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_LAYOUTCHANGEDATA__CTOR_OFFSET))(this);
		}
	};
}
