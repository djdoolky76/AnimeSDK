#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_REACHPLIERSRELEASEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFE490)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int ReachpliersReleaseEventDataBBKeySelector_TypeDefinitionIndex = 15367;

	class ReachpliersReleaseEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey WillCatch; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_REACHPLIERSRELEASEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
