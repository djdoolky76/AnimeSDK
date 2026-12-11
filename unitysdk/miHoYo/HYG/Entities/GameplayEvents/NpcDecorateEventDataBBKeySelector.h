#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCDECORATEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8ADA420)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int NpcDecorateEventDataBBKeySelector_TypeDefinitionIndex = 20466;

	class NpcDecorateEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey CommonBindingPointId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCDECORATEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
