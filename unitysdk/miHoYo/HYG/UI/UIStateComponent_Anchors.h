#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/UIStateComponent_Anchors_PivotInfo.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_ANCHORS_INVOK_OFFSET UNITYSDK_OFFSET(0xA562150)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_ANCHORS__CTOR_OFFSET UNITYSDK_OFFSET(0xA562140)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Anchors_TypeDefinitionIndex = 25284;

	class UIStateComponent_Anchors
	{
	public:
		::miHoYo::HYG::UI::UIStateComponent_Anchors_PivotInfo pivotInfo; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ANCHORS__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ANCHORS_INVOK_OFFSET))(this);
		}
	};
}
