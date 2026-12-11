#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB253B80)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int ItemInfoEventDataBBKeySelector_TypeDefinitionIndex = 6811;

	class ItemInfoEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemConfigId; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemMakeGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ITEMINFOEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
