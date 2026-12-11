#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class EICInteractiveFurnitureAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICTREASURECHESTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCC0CA60)
#define MIHOYO_HYG_ENTITIES_EICTREASURECHESTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC0C960)
#define MIHOYO_HYG_ENTITIES_EICTREASURECHESTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCC0CA70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTreasureChestAuthoring_TypeDefinitionIndex = 15695;

	class EICTreasureChestAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring* Authoring; // 0x10
		::System::Boolean isSpecialTreasureChest; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTREASURECHESTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTREASURECHESTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTREASURECHESTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
