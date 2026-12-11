#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_INTERACTABLE_INVOK_OFFSET UNITYSDK_OFFSET(0xA148680)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_INTERACTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1487B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Interactable_TypeDefinitionIndex = 23914;

	class UIStateComponent_Interactable
	{
	public:
		::System::Boolean interactable; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_INTERACTABLE__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_INTERACTABLE_INVOK_OFFSET))(this);
		}
	};
}
