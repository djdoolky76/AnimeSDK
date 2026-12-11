#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYERREACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6EE20)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PlayerReactionEventDataBBKeySelector_TypeDefinitionIndex = 4716;

	class PlayerReactionEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey guestReactionAtlTag; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey hostInviteAtlTag; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey hostReactionAtlTag; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey reactionHoldableConfigId; // 0x40
		::miHoYo::HYG::DataSharing::BlackboardSelectKey reactionId; // 0x50
		::miHoYo::HYG::DataSharing::BlackboardSelectKey state; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey StateEnum; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYERREACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
