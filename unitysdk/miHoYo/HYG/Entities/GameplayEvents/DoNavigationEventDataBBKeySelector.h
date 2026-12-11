#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA092650)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DoNavigationEventDataBBKeySelector_TypeDefinitionIndex = 2555;

	class DoNavigationEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey MoveType; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetPosition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
