#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TRIGGERPERCEPTIONREACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCD73A20)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int TriggerPerceptionReactionEventDataBBKeySelector_TypeDefinitionIndex = 16190;

	class TriggerPerceptionReactionEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_TRIGGERPERCEPTIONREACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
