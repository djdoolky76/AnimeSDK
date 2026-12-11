#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_DROPTARGET_TRIGGEREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA030550)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DropTarget_TriggerEvent_TypeDefinitionIndex = 23736;

	class DropTarget_TriggerEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DROPTARGET_TRIGGEREVENT__CTOR_OFFSET))(this);
		}
	};
}
