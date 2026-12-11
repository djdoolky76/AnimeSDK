#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_MODULEUPDATEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CCE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_ModuleUpdateEvent_TypeDefinitionIndex = 12869;

	class EventID_ModuleUpdateEvent : public ::System::Object
	{
	public:
		// static const ::System::Int32 PrizeWheelModuleUpdate = 0x2EE1; // 0x0
		// static const ::System::Int32 PrizeWheelFunding = 0x2EE3; // 0x0
		// static const ::System::Int32 LuaOnPrizeWheelDrawing = 0x2EE4; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_MODULEUPDATEEVENT__CTOR_OFFSET))(this);
		}
	};
}
