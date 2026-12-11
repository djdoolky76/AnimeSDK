#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SITDOWNEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB16CA00)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SitDownEventDataBBKeySelector_TypeDefinitionIndex = 6527;

	class SitDownEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Force; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsImmediate; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SlotId; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey UseSeatSlotId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SITDOWNEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
