#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTERCOLOR_INVOK_OFFSET UNITYSDK_OFFSET(0x881B640)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTERCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x881B7A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_GlowFilterColor_TypeDefinitionIndex = 19309;

	class UIStateComponent_GlowFilterColor
	{
	public:
		::UnityEngine::Color color; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTERCOLOR__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTERCOLOR_INVOK_OFFSET))(this);
		}
	};
}
