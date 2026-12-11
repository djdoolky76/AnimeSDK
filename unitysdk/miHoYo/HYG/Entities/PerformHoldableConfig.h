#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Entities { class PHStateMachineConfig; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6B83D0)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B84E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformHoldableConfig_TypeDefinitionIndex = 25674;

	class PerformHoldableConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* abilitySet; // 0x10
		::miHoYo::HYG::Entities::PHStateMachineConfig* stateMachineConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
