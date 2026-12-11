#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_ZONE_ZONERULE_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xA3BF650)
#define MIHOYO_HYG_ZONE_ZONERULE_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xA3BF6F0)
#define MIHOYO_HYG_ZONE_ZONERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3BF790)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneRule_TypeDefinitionIndex = 24753;

	class ZoneRule : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONERULE__CTOR_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONERULE_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONERULE_A9B9022FDC66F999_OFFSET))(this);
		}
	};
}
