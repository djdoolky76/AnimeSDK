#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPERCEPTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB13F6C0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AIPerceptionEventDataBBKeySelector_TypeDefinitionIndex = 6456;

	class AIPerceptionEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPERCEPTIONEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
