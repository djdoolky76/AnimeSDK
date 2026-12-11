#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSCENECHANGEDLEAVEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2C870)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionSceneChangedLeaveEventDataBBKeySelector_TypeDefinitionIndex = 23103;

	class PerceptionSceneChangedLeaveEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey AvatarConfigId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSCENECHANGEDLEAVEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
