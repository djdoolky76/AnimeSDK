#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneRule.h"

#define MIHOYO_HYG_ZONE_ZONESPAWNRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E1900)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneSpawnRule_TypeDefinitionIndex = 6638;

	class ZoneSpawnRule : public ::miHoYo::HYG::Zone::ZoneRule
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE__CTOR_OFFSET))(this);
		}
	};
}
