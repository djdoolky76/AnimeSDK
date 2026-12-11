#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneRule.h"

#define MIHOYO_HYG_ZONE_ZONEINTERACTRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x86CD3D0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneInteractRule_TypeDefinitionIndex = 1975;

	class ZoneInteractRule : public ::miHoYo::HYG::Zone::ZoneRule
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEINTERACTRULE__CTOR_OFFSET))(this);
		}
	};
}
