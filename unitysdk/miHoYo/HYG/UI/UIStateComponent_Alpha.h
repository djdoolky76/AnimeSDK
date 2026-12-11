#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_ALPHA_INVOK_OFFSET UNITYSDK_OFFSET(0x89A8D90)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_ALPHA__CTOR_OFFSET UNITYSDK_OFFSET(0x89A8D80)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Alpha_TypeDefinitionIndex = 20008;

	class UIStateComponent_Alpha
	{
	public:
		::System::Single alpha; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ALPHA__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ALPHA_INVOK_OFFSET))(this);
		}
	};
}
