#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PARTNERNPCSTATUSCHANGEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DDCB0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PartnerNpcStatusChangeEventDataBBKeySelector_TypeDefinitionIndex = 8413;

	class PartnerNpcStatusChangeEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Status; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PARTNERNPCSTATUSCHANGEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
