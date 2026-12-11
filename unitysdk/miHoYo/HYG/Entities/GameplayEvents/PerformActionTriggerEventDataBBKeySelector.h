#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERFORMACTIONTRIGGEREVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CA3D0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerformActionTriggerEventDataBBKeySelector_TypeDefinitionIndex = 17214;

	class PerformActionTriggerEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Duration; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERFORMACTIONTRIGGEREVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
