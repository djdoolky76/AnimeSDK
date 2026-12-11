#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD7340)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AIPlaySequenceATLEventDataBBKeySelector_TypeDefinitionIndex = 1251;

	class AIPlaySequenceATLEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ATLTag; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey LoopDuration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AIPLAYSEQUENCEATLEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
