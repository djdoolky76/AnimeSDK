#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICCARAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD36DC00)
#define MIHOYO_HYG_ENTITIES_EICCARAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD36DC40)
#define MIHOYO_HYG_ENTITIES_EICCARAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD36DC10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCarAuthoring_TypeDefinitionIndex = 18211;

	class EICCarAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* slotAtlTags; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCARAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCARAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCARAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
