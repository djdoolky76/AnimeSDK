#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYERREACTIONREASONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA008430)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PlayerReactionReasonEventDataBBKeySelector_TypeDefinitionIndex = 23661;

	class PlayerReactionReasonEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey reactionHoldableConfigId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey reactionId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYERREACTIONREASONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
