#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LIEDOWNEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xADA9FD0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int LieDownEventDataBBKeySelector_TypeDefinitionIndex = 5178;

	class LieDownEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsImmediate; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SlotId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_LIEDOWNEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
