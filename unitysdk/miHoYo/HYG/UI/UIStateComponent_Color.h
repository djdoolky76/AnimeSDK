#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_COLOR_INVOK_OFFSET UNITYSDK_OFFSET(0x8A0E2B0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_COLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0E3F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Color_TypeDefinitionIndex = 20166;

	class UIStateComponent_Color
	{
	public:
		::UnityEngine::Color color; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_COLOR__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_COLOR_INVOK_OFFSET))(this);
		}
	};
}
