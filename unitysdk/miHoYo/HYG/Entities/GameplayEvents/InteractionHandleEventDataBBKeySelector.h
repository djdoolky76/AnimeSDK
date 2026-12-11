#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INTERACTIONHANDLEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA724370)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int InteractionHandleEventDataBBKeySelector_TypeDefinitionIndex = 25900;

	class InteractionHandleEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_INTERACTIONHANDLEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
