#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneRule.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ZONE_ZONEPLACERULE_AE388380ABECE5C4_OFFSET UNITYSDK_OFFSET(0xCE7F980)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7F9A0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZonePlaceRule_TypeDefinitionIndex = 16540;

	class ZonePlaceRule : public ::miHoYo::HYG::Zone::ZoneRule
	{
	public:
		::System::String* UITipOnForbiddenInteraction; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* tipPickerOnForbiddenInteraction; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE__CTOR_OFFSET))(this);
		}

		::System::String* AE388380ABECE5C4()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_AE388380ABECE5C4_OFFSET))(this);
		}
	};
}
