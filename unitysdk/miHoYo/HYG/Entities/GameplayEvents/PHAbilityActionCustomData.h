#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHABILITYACTIONCUSTOMDATA_RESET_OFFSET UNITYSDK_OFFSET(0xB7B38A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHABILITYACTIONCUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B3940)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PHAbilityActionCustomData_TypeDefinitionIndex = 8822;

	class PHAbilityActionCustomData : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHABILITYACTIONCUSTOMDATA__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHABILITYACTIONCUSTOMDATA_RESET_OFFSET))(this);
		}
	};
}
