#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYERREACTIONSTARTEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC58B150)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PlayerReactionStartEventDataBBKeySelector_TypeDefinitionIndex = 13263;

	class PlayerReactionStartEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey result; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYERREACTIONSTARTEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
