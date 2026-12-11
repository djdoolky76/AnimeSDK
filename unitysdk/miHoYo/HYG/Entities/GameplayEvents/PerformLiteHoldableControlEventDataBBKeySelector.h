#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERFORMLITEHOLDABLECONTROLEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E6830)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerformLiteHoldableControlEventDataBBKeySelector_TypeDefinitionIndex = 7054;

	class PerformLiteHoldableControlEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey UseMode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERFORMLITEHOLDABLECONTROLEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
