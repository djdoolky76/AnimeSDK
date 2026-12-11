#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_FARMINGWATEREVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6D7F0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int FarmingWaterEventDataBBKeySelector_TypeDefinitionIndex = 4305;

	class FarmingWaterEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemGuid; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_FARMINGWATEREVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
