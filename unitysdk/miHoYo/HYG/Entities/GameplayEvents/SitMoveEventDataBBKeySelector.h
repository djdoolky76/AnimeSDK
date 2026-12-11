#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SITMOVEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAF90080)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SitMoveEventDataBBKeySelector_TypeDefinitionIndex = 5684;

	class SitMoveEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsMoveForward; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IsMoveLeft; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SITMOVEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
