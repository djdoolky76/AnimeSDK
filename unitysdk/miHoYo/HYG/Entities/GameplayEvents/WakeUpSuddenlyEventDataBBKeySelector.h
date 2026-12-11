#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WAKEUPSUDDENLYEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA5937E0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int WakeUpSuddenlyEventDataBBKeySelector_TypeDefinitionIndex = 25413;

	class WakeUpSuddenlyEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SourceEntityGuid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_WAKEUPSUDDENLYEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
