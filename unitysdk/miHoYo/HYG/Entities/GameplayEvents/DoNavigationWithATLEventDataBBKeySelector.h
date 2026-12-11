#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAA604D0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DoNavigationWithATLEventDataBBKeySelector_TypeDefinitionIndex = 3889;

	class DoNavigationWithATLEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ATLName; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ATLTag; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey LoopDuration; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey MoveType; // 0x40
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetPosition; // 0x50
		::miHoYo::HYG::DataSharing::BlackboardSelectKey UseName; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DONAVIGATIONWITHATLEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
