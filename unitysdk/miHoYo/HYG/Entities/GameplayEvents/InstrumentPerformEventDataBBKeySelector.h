#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INSTRUMENTPERFORMEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E72F0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int InstrumentPerformEventDataBBKeySelector_TypeDefinitionIndex = 8437;

	class InstrumentPerformEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ScoreId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INSTRUMENTPERFORMEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
