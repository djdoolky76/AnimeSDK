#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_BUTTONEX_POINTERCHANGEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF75D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ButtonEx_PointerChangeEvent_TypeDefinitionIndex = 1310;

	class ButtonEx_PointerChangeEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_POINTERCHANGEEVENT__CTOR_OFFSET))(this);
		}
	};
}
