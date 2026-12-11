#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONAVATARDOREACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA3A90)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionAvatarDoReactionEventDataBBKeySelector_TypeDefinitionIndex = 9786;

	class PerceptionAvatarDoReactionEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ReactionConditionId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey state; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey StateEnum; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONAVATARDOREACTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
