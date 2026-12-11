#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_BEHAVIORTAGEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8D38770)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int BehaviorTagEventDataBBKeySelector_TypeDefinitionIndex = 21083;

	class BehaviorTagEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey BehaviorTagId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey EntityGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_BEHAVIORTAGEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
