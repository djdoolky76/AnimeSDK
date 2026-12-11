#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSCENECHANGEDENTERBYDOOREVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB336910)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionSceneChangedEnterByDoorEventDataBBKeySelector_TypeDefinitionIndex = 7182;

	class PerceptionSceneChangedEnterByDoorEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONSCENECHANGEDENTERBYDOOREVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
