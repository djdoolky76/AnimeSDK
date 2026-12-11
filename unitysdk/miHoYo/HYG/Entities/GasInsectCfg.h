#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveConfig.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_GASINSECTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3994B0)
#define MIHOYO_HYG_ENTITIES_GASINSECTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA399620)
#define MIHOYO_HYG_ENTITIES_GASINSECTCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA399690)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GasInsectCfg_TypeDefinitionIndex = 24727;

	class GasInsectCfg : public ::miHoYo::HYG::Entities::CreatureMoveConfig
	{
	public:
		::System::UInt32 linkedConfigId; // 0x130
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName onSpawnedAbility; // 0x138
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName onSpawnedAbilityInOmniGallery; // 0x148
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* abilitySet; // 0x158
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* abilitySetInOmniGallery; // 0x160

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GASINSECTCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GASINSECTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GASINSECTCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
