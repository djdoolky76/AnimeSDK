#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace miHoYo::HYG { class PlacementLocator; }
namespace miHoYo::HYG { class PlacementReplacer; }
namespace miHoYo::HYG { class PlacementResolver; }
namespace miHoYo::HYG { class PlacementValidator; }

#define MIHOYO_HYG_PLACEMENTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8DAD090)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlacementCfg_TypeDefinitionIndex = 21278;

	class PlacementCfg : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::miHoYo::HYG::PlacementLocator* locator; // 0x20
		::miHoYo::HYG::PlacementValidator* validator; // 0x28
		::miHoYo::HYG::PlacementResolver* resolver; // 0x30
		::miHoYo::HYG::PlacementReplacer* replacer; // 0x38
		::System::UInt32 performanceIdWhenFailToPlace; // 0x40
		::System::Int32 multiSelectLocatePriority; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLACEMENTCFG__CTOR_OFFSET))(this);
		}
	};
}
