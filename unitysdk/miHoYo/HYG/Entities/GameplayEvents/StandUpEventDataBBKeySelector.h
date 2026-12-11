#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBA07EE0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int StandUpEventDataBBKeySelector_TypeDefinitionIndex = 9611;

	class StandUpEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Force; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsImmediate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_STANDUPEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
