#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TRIGGEREVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0A140)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int TriggerEventDataBBKeySelector_TypeDefinitionIndex = 9629;

	class TriggerEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey InteractionTagByButton; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Pos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TRIGGEREVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
