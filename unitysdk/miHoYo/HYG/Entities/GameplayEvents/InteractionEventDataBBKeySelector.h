#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INTERACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC832460)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int InteractionEventDataBBKeySelector_TypeDefinitionIndex = 14480;

	class InteractionEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey InteractionTag; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SlotId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INTERACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
