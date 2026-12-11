#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/UIStateComponent_Rect_RectInfo.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_RECT_INVOK_OFFSET UNITYSDK_OFFSET(0xCFAB6A0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_RECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCFAB830)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Rect_TypeDefinitionIndex = 17045;

	class UIStateComponent_Rect
	{
	public:
		::miHoYo::HYG::UI::UIStateComponent_Rect_RectInfo rectInfo; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_RECT__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_RECT_INVOK_OFFSET))(this);
		}
	};
}
