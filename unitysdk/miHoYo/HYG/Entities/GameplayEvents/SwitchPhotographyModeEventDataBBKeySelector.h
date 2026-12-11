#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SWITCHPHOTOGRAPHYMODEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE7B0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int SwitchPhotographyModeEventDataBBKeySelector_TypeDefinitionIndex = 9882;

	class SwitchPhotographyModeEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey type; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_SWITCHPHOTOGRAPHYMODEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
