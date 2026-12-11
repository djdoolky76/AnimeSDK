#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA60A0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int WateringEventDataBBKeySelector_TypeDefinitionIndex = 5708;

	class WateringEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey isNpcFert; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey npcFertConfigId; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey targetGuids; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WATERINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
