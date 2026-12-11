#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZonePlaceRule.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYTAG_F62C01F1AB27E7D3_OFFSET UNITYSDK_OFFSET(0x8A744D0)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A746E0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZonePlaceRule_ForbiddenByTag_TypeDefinitionIndex = 20330;

	class ZonePlaceRule_ForbiddenByTag : public ::miHoYo::HYG::Zone::ZonePlaceRule
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* forbiddenTags; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYTAG__CTOR_OFFSET))(this);
		}

		::System::Boolean F62C01F1AB27E7D3(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYTAG_F62C01F1AB27E7D3_OFFSET))(this, A370F9E8F1C57E6F, A798D77589A1327C, F001312809ED3B48);
		}
	};
}
