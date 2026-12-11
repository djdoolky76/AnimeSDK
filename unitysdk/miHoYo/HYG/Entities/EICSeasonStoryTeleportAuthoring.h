#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSEASONSTORYTELEPORTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA426A40)
#define MIHOYO_HYG_ENTITIES_EICSEASONSTORYTELEPORTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA426A50)
#define MIHOYO_HYG_ENTITIES_EICSEASONSTORYTELEPORTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA426A30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSeasonStoryTeleportAuthoring_TypeDefinitionIndex = 24866;

	class EICSeasonStoryTeleportAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag ActivatedATLTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEASONSTORYTELEPORTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEASONSTORYTELEPORTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEASONSTORYTELEPORTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
