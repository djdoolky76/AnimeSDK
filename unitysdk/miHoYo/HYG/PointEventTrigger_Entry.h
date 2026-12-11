#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PointTriggerType.h"

namespace miHoYo::HYG { class PointEventTrigger_TriggerEvent; }

#define MIHOYO_HYG_POINTEVENTTRIGGER_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9FC7AB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PointEventTrigger_Entry_TypeDefinitionIndex = 23548;

	class PointEventTrigger_Entry : public ::System::Object
	{
	public:
		::miHoYo::HYG::PointTriggerType eventID; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::PointEventTrigger_TriggerEvent* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
