#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSIGHTEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A9D70)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionSightEventDataBBKeySelector_TypeDefinitionIndex = 25637;

	class PerceptionSightEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey EntityGuid; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsEnter; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SightId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSIGHTEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
