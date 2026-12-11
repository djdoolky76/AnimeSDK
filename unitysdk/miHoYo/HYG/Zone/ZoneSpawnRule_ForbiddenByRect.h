#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneSpawnRule.h"
#include "unitysdk/UnityEngine/Rect.h"

#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYRECT_A819004743D3CBCB_OFFSET UNITYSDK_OFFSET(0xB7069F0)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYRECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7069C0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneSpawnRule_ForbiddenByRect_TypeDefinitionIndex = 8516;

	class ZoneSpawnRule_ForbiddenByRect : public ::miHoYo::HYG::Zone::ZoneSpawnRule
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYRECT__CTOR_OFFSET))(this);
		}

		::System::Boolean A819004743D3CBCB(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYRECT_A819004743D3CBCB_OFFSET))(this, A370F9E8F1C57E6F, A798D77589A1327C, F001312809ED3B48);
		}
	};
}
