#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class GrantAbilityOnEventMixinConfig; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_EICHOSTPLAYERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8D69260)
#define MIHOYO_HYG_ENTITIES_EICHOSTPLAYERAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D69280)
#define MIHOYO_HYG_ENTITIES_EICHOSTPLAYERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8D69270)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICHostPlayerAuthoring_TypeDefinitionIndex = 21185;

	class EICHostPlayerAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* OwnAbilities; // 0x10
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName defaultBeginInteractionAbility; // 0x18
		::miHoYo::HYG::Entities::GrantAbilityOnEventMixinConfig* grantAbilityOnEventMixinConfig; // 0x28
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName defaultEndInteractionAbility; // 0x30
		::System::UInt32 stateTagRelationshipsId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOSTPLAYERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOSTPLAYERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICHOSTPLAYERAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
