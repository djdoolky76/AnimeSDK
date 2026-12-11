#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_POINTEVENTTRIGGER_TRIGGEREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x9FC7AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PointEventTrigger_TriggerEvent_TypeDefinitionIndex = 23547;

	class PointEventTrigger_TriggerEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_TRIGGEREVENT__CTOR_OFFSET))(this);
		}
	};
}
