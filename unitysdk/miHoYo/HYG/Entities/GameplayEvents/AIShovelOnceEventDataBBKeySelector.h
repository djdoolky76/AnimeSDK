#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISHOVELONCEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCFEEA70)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int AIShovelOnceEventDataBBKeySelector_TypeDefinitionIndex = 1656;

	class AIShovelOnceEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey ItemConfigIdToPlant; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey PlaneEntityGuid; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey PlaneId; // 0x30
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetCellCenterPos; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_AISHOVELONCEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
