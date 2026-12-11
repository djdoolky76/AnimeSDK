#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SWITCHGOALEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAA46C40)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SwitchGoalEventDataBBKeySelector_TypeDefinitionIndex = 3836;

	class SwitchGoalEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey newGoalId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey npcGuid; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey oldGoalId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SWITCHGOALEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
