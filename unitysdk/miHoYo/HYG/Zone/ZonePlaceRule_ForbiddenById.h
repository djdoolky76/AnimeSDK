#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Zone/ZonePlaceRule.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_A5776EA66ABA0C21_OFFSET UNITYSDK_OFFSET(0xA1D5C30)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_A9B9022FDC66F999_OFFSET UNITYSDK_OFFSET(0xA1D5F30)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_BBCA9B394E78D046_OFFSET UNITYSDK_OFFSET(0xA1D5C20)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_E2B0648E274C8D6E_OFFSET UNITYSDK_OFFSET(0xA1D5C10)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_F62C01F1AB27E7D3_OFFSET UNITYSDK_OFFSET(0xA1D5E50)
#define MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D6150)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZonePlaceRule_ForbiddenById_TypeDefinitionIndex = 24129;

	class ZonePlaceRule_ForbiddenById : public ::miHoYo::HYG::Zone::ZonePlaceRule
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* serializedData; // 0x28
		::System::Collections::Generic::HashSet_1<::System::UInt32>* F31B892ECB3EC17D; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID__CTOR_OFFSET))(this);
		}

		::System::Void E2B0648E274C8D6E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_E2B0648E274C8D6E_OFFSET))(this);
		}

		::System::Void BBCA9B394E78D046()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_BBCA9B394E78D046_OFFSET))(this);
		}

		::System::Void A5776EA66ABA0C21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_A5776EA66ABA0C21_OFFSET))(this);
		}

		::System::Boolean F62C01F1AB27E7D3(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_F62C01F1AB27E7D3_OFFSET))(this, A370F9E8F1C57E6F, A798D77589A1327C, F001312809ED3B48);
		}

		::System::Void A9B9022FDC66F999()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONEPLACERULE_FORBIDDENBYID_A9B9022FDC66F999_OFFSET))(this);
		}
	};
}
