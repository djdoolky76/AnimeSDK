#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INVITENPCINTERACTWITHFURNITUREEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8906610)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int InviteNPCInteractWithFurnitureEventDataBBKeySelector_TypeDefinitionIndex = 19714;

	class InviteNPCInteractWithFurnitureEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey InteractType; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey NpcConfigId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INVITENPCINTERACTWITHFURNITUREEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
