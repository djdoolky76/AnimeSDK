#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_BOOLEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9F661A0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int BoolEventDataBBKeySelector_TypeDefinitionIndex = 23527;

	class BoolEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_BOOLEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
