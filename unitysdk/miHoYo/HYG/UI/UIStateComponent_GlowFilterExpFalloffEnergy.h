#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTEREXPFALLOFFENERGY_INVOK_OFFSET UNITYSDK_OFFSET(0xAB2FC10)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTEREXPFALLOFFENERGY__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2FC00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_GlowFilterExpFalloffEnergy_TypeDefinitionIndex = 4181;

	class UIStateComponent_GlowFilterExpFalloffEnergy
	{
	public:
		::System::Single expFalloffEnergy; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTEREXPFALLOFFENERGY__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_GLOWFILTEREXPFALLOFFENERGY_INVOK_OFFSET))(this);
		}
	};
}
