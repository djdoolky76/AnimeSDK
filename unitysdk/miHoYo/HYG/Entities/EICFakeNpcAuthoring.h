#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_EICFAKENPCAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB1008C0)
#define MIHOYO_HYG_ENTITIES_EICFAKENPCAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB100790)
#define MIHOYO_HYG_ENTITIES_EICFAKENPCAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB1008D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICFakeNpcAuthoring_TypeDefinitionIndex = 6345;

	class EICFakeNpcAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName defaultEndInteractionAbility; // 0x10
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* OwnAbilities; // 0x20
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName defaultBeginInteractionAbility; // 0x28
		::System::UInt32 stateTagRelationshipsId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFAKENPCAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFAKENPCAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFAKENPCAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
