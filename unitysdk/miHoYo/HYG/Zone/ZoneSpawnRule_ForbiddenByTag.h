#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneSpawnRule.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYTAG_A819004743D3CBCB_OFFSET UNITYSDK_OFFSET(0x9AA1F00)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA2110)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneSpawnRule_ForbiddenByTag_TypeDefinitionIndex = 2242;

	class ZoneSpawnRule_ForbiddenByTag : public ::miHoYo::HYG::Zone::ZoneSpawnRule
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* forbiddenTags; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYTAG__CTOR_OFFSET))(this);
		}

		::System::Boolean A819004743D3CBCB(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYTAG_A819004743D3CBCB_OFFSET))(this, A370F9E8F1C57E6F, A798D77589A1327C, F001312809ED3B48);
		}
	};
}
