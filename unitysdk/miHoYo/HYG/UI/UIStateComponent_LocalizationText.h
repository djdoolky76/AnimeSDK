#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Localization { class TextMapID; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_LOCALIZATIONTEXT_INVOK_OFFSET UNITYSDK_OFFSET(0x866CA20)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_LOCALIZATIONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x866CA00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_LocalizationText_TypeDefinitionIndex = 1831;

	class UIStateComponent_LocalizationText
	{
	public:
		::miHoYo::HYG::Localization::TextMapID* textMapId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_LOCALIZATIONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_LOCALIZATIONTEXT_INVOK_OFFSET))(this);
		}
	};
}
