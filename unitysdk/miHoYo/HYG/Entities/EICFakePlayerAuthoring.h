#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_EICFAKEPLAYERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBCC74A0)
#define MIHOYO_HYG_ENTITIES_EICFAKEPLAYERAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC73A0)
#define MIHOYO_HYG_ENTITIES_EICFAKEPLAYERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC7390)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICFakePlayerAuthoring_TypeDefinitionIndex = 10473;

	class EICFakePlayerAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* OwnAbilities; // 0x10
		::System::UInt32 stateTagRelationshipsId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFAKEPLAYERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFAKEPLAYERAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFAKEPLAYERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
