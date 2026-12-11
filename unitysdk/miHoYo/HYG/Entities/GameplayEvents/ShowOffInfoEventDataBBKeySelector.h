#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SHOWOFFINFOEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A5450)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int ShowOffInfoEventDataBBKeySelector_TypeDefinitionIndex = 7337;

	class ShowOffInfoEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemConfigId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey PerformanceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SHOWOFFINFOEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
