#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SLOTCUSTOMIZEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC126FA0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_SlotCustomizeData_TypeDefinitionIndex = 11621;

	class PlayerControlConfig_SlotCustomizeData : public ::System::Object
	{
	public:
		::System::Int32 slotId; // 0x10
		::System::Single positionX; // 0x14
		::System::Single positionY; // 0x18
		::System::Single alpha; // 0x1C
		::System::Single scale; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_SLOTCUSTOMIZEDATA__CTOR_OFFSET))(this);
		}
	};
}
