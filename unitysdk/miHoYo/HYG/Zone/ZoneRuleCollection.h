#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Zone { class ZoneInteractRule; }
namespace miHoYo::HYG::Zone { class ZonePlaceRule; }
namespace miHoYo::HYG::Zone { class ZoneSpawnRule; }

#define MIHOYO_HYG_ZONE_ZONERULECOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC962800)

namespace miHoYo::HYG::Zone
{
	inline static constexpr unsigned int ZoneRuleCollection_TypeDefinitionIndex = 14995;

	class ZoneRuleCollection : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Zone::ZoneInteractRule*>* interactRules; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Zone::ZonePlaceRule*>* placeRules; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Zone::ZoneSpawnRule*>* spawnRules; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ZONE_ZONERULECOLLECTION__CTOR_OFFSET))(this);
		}
	};
}
