#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DEWACTIVATEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAA30E10)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DewActivateEventDataBBKeySelector_TypeDefinitionIndex = 3795;

	class DewActivateEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SpawnPos; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DEWACTIVATEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
