#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ENTITYCHANGEPERFORMANCEQUALITYEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC35FFA0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int EntityChangePerformanceQualityEventDataBBKeySelector_TypeDefinitionIndex = 12377;

	class EntityChangePerformanceQualityEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey EntityGuid; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey NewQuality; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardSelectKey OldQuality; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_ENTITYCHANGEPERFORMANCEQUALITYEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
