#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_CANVASGROUPALPHA_INVOK_OFFSET UNITYSDK_OFFSET(0xB48DED0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_CANVASGROUPALPHA__CTOR_OFFSET UNITYSDK_OFFSET(0xB48DEC0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_CanvasGroupAlpha_TypeDefinitionIndex = 7529;

	class UIStateComponent_CanvasGroupAlpha
	{
	public:
		::System::Single alpha; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_CANVASGROUPALPHA__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_CANVASGROUPALPHA_INVOK_OFFSET))(this);
		}
	};
}
