#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONENTITYSHOWOFFITEMEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8971190)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionEntityShowOffItemEventDataBBKeySelector_TypeDefinitionIndex = 19923;

	class PerceptionEntityShowOffItemEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemConfigId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONENTITYSHOWOFFITEMEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
