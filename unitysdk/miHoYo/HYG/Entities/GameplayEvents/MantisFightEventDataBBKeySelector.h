#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_MANTISFIGHTEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB88C390)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int MantisFightEventDataBBKeySelector_TypeDefinitionIndex = 9223;

	class MantisFightEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey slotID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_MANTISFIGHTEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
