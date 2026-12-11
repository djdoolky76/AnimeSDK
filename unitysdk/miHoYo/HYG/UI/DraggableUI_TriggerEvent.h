#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_DRAGGABLEUI_TRIGGEREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8859BD0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DraggableUI_TriggerEvent_TypeDefinitionIndex = 19417;

	class DraggableUI_TriggerEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_TRIGGEREVENT__CTOR_OFFSET))(this);
		}
	};
}
