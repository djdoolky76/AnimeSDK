#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSCENECHANGEDLEAVEBYDOOREVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x985FE70)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionSceneChangedLeaveByDoorEventDataBBKeySelector_TypeDefinitionIndex = 21867;

	class PerceptionSceneChangedLeaveByDoorEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TransportPointEntityGuid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSCENECHANGEDLEAVEBYDOOREVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
