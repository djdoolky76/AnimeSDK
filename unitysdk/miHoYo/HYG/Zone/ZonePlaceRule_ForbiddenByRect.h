#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZonePlaceRule.h"
#include "unitysdk/UnityEngine/Rect.h"

#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYRECT_F62C01F1AB27E7D3_OFFSET UNITYSDK_OFFSET(0x9D726F0)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYRECT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D727B0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZonePlaceRule_ForbiddenByRect_TypeDefinitionIndex = 22937;

	class ZonePlaceRule_ForbiddenByRect : public ::miHoYo::HYG::Zone::ZonePlaceRule
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYRECT__CTOR_OFFSET))(this);
		}

		::System::Boolean F62C01F1AB27E7D3(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYRECT_F62C01F1AB27E7D3_OFFSET))(this, A370F9E8F1C57E6F, A798D77589A1327C, F001312809ED3B48);
		}
	};
}
