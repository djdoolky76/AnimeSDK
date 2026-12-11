#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WORLDINCIDENTSTATECHANGEDEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD48CFC0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int WorldIncidentStateChangedEventDataBBKeySelector_TypeDefinitionIndex = 18627;

	class WorldIncidentStateChangedEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey NewStage; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey OldStage; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WORLDINCIDENTSTATECHANGEDEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
