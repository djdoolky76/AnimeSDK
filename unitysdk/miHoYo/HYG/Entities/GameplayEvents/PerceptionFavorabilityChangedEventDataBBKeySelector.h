#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFAVORABILITYCHANGEDEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD12CE30)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionFavorabilityChangedEventDataBBKeySelector_TypeDefinitionIndex = 17373;

	class PerceptionFavorabilityChangedEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey NewLevel; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey PrevLevel; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFAVORABILITYCHANGEDEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
