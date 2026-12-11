#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICINSTRUMENTGRIDFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA454820)
#define MIHOYO_HYG_ENTITIES_EICINSTRUMENTGRIDFURNITUREAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA454750)
#define MIHOYO_HYG_ENTITIES_EICINSTRUMENTGRIDFURNITUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA454810)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInstrumentGridFurnitureAuthoring_TypeDefinitionIndex = 24922;

	class EICInstrumentGridFurnitureAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName freeplayAbilityName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINSTRUMENTGRIDFURNITUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINSTRUMENTGRIDFURNITUREAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINSTRUMENTGRIDFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
