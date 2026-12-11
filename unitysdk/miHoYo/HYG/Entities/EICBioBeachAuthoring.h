#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_EICBIOBEACHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC288ED0)
#define MIHOYO_HYG_ENTITIES_EICBIOBEACHAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC288DF0)
#define MIHOYO_HYG_ENTITIES_EICBIOBEACHAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC288DE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBioBeachAuthoring_TypeDefinitionIndex = 12127;

	class EICBioBeachAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* _abilitySet; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIOBEACHAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIOBEACHAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIOBEACHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
