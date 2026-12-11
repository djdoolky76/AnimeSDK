#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFURNITUREEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D5F90)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionFurnitureEventDataBBKeySelector_TypeDefinitionIndex = 13392;

	class PerceptionFurnitureEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey FurnitureEntityGuid; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey InteractEntityGuid; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Result; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ResultEnum; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PERCEPTIONFURNITUREEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
