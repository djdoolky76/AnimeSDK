#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INTERACTIONBUTTONPHASEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA6625B0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int InteractionButtonPhaseEventDataBBKeySelector_TypeDefinitionIndex = 25498;

	class InteractionButtonPhaseEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INTERACTIONBUTTONPHASEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
