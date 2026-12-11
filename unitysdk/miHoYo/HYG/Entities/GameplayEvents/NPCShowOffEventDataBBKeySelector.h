#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8E269C0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int NPCShowOffEventDataBBKeySelector_TypeDefinitionIndex = 21448;

	class NPCShowOffEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Duration; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsSPColor; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemConfigId; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SizeProportion; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_NPCSHOWOFFEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
