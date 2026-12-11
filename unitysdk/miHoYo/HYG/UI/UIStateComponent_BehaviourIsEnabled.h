#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Behaviour; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_BEHAVIOURISENABLED_INVOK_OFFSET UNITYSDK_OFFSET(0x8966590)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_BEHAVIOURISENABLED__CTOR_OFFSET UNITYSDK_OFFSET(0x8966580)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_BehaviourIsEnabled_TypeDefinitionIndex = 19910;

	class UIStateComponent_BehaviourIsEnabled
	{
	public:
		::UnityEngine::Behaviour* behaviour; // 0x20
		::System::Boolean isEnabled; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_BEHAVIOURISENABLED__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_BEHAVIOURISENABLED_INVOK_OFFSET))(this);
		}
	};
}
