#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_BUTTONEX_STATECHANGEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF75C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ButtonEx_StateChangeEvent_TypeDefinitionIndex = 1309;

	class ButtonEx_StateChangeEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_STATECHANGEEVENT__CTOR_OFFSET))(this);
		}
	};
}
