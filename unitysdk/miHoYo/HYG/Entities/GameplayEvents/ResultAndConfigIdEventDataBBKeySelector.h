#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_RESULTANDCONFIGIDEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD07F6E0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int ResultAndConfigIdEventDataBBKeySelector_TypeDefinitionIndex = 17113;

	class ResultAndConfigIdEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetConfigId; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetEntityGuid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_RESULTANDCONFIGIDEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
