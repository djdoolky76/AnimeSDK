#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SLEEPTRIGGEREVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBE75B50)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SleepTriggerEventDataBBKeySelector_TypeDefinitionIndex = 10952;

	class SleepTriggerEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Duration; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SLEEPTRIGGEREVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
