#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZoneSpawnRule.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xCF2B5D0)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_A819004743D3CBCB_OFFSET UNITYSDK_OFFSET(0xCF2B1D0)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xCF2B3B0)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_BBCA9B394E78D046_OFFSET UNITYSDK_OFFSET(0xCF2B2B0)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_E2B0648E274C8D6E_OFFSET UNITYSDK_OFFSET(0xCF2B7F0)
#define MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID__CTOR_OFFSET UNITYSDK_OFFSET(0xCF2B2C0)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneSpawnRule_ForbiddenById_TypeDefinitionIndex = 16830;

	class ZoneSpawnRule_ForbiddenById : public ::miHoYo::HYG::Zone::ZoneSpawnRule
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* serializedData; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* F31B892ECB3EC17D; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID__CTOR_OFFSET))(this);
		}

		::System::Boolean A819004743D3CBCB(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_A819004743D3CBCB_OFFSET))(this, A370F9E8F1C57E6F, A798D77589A1327C, F001312809ED3B48);
		}

		::System::Void BBCA9B394E78D046()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_BBCA9B394E78D046_OFFSET))(this);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_A9B9022FDC66F999_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::Void E2B0648E274C8D6E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONESPAWNRULE_FORBIDDENBYID_E2B0648E274C8D6E_OFFSET))(this);
		}
	};
}
