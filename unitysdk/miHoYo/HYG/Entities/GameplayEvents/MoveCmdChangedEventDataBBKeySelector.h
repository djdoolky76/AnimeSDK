#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_MOVECMDCHANGEDEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB46B6F0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int MoveCmdChangedEventDataBBKeySelector_TypeDefinitionIndex = 941;

	class MoveCmdChangedEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey cur; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey prev; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_MOVECMDCHANGEDEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
