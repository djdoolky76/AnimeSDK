#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Events/UnityEvent.h"

#define MIHOYO_HYG_UI_TOGGLEEX_TOGGLECLICKEDEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB28C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ToggleEx_ToggleClickedEvent_TypeDefinitionIndex = 16612;

	class ToggleEx_ToggleClickedEvent : public ::UnityEngine::Events::UnityEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_TOGGLECLICKEDEVENT__CTOR_OFFSET))(this);
		}
	};
}
