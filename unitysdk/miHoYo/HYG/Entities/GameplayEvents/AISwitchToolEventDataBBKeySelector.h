#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB57C740)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AISwitchToolEventDataBBKeySelector_TypeDefinitionIndex = 7997;

	class AISwitchToolEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey isImmediately; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey isPerformHoldable; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey toolConfigId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISWITCHTOOLEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
