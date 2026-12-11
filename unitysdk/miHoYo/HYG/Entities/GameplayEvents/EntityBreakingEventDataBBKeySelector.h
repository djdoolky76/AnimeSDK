#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ENTITYBREAKINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DF900)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int EntityBreakingEventDataBBKeySelector_TypeDefinitionIndex = 23818;

	class EntityBreakingEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey targetGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ENTITYBREAKINGEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
