#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_UINTEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6DE60)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int UintEventDataBBKeySelector_TypeDefinitionIndex = 15496;

	class UintEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Id; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_UINTEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
