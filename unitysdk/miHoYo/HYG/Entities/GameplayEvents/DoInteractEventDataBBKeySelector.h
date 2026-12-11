#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DOINTERACTEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAF024E0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DoInteractEventDataBBKeySelector_TypeDefinitionIndex = 681;

	class DoInteractEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey slotID; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey usingTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DOINTERACTEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
