#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCEVENTCUSTOMDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x856E9E0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int NpcEventCustomDataBBKeySelector_TypeDefinitionIndex = 31;

	class NpcEventCustomDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey npcConfigId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey npcGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCEVENTCUSTOMDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
