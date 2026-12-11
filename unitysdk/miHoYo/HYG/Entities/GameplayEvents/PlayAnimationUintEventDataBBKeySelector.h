#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYANIMATIONUINTEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA4370)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PlayAnimationUintEventDataBBKeySelector_TypeDefinitionIndex = 11036;

	class PlayAnimationUintEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey AnimationTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PLAYANIMATIONUINTEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
