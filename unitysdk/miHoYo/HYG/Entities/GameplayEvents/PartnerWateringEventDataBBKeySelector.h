#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PARTNERWATERINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC524120)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PartnerWateringEventDataBBKeySelector_TypeDefinitionIndex = 1400;

	class PartnerWateringEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ConfigIdList; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PARTNERWATERINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
