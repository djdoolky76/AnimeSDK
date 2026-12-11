#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_ENTITYSIGHTORDER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA998360)
#define MIHOYO_HYG_ENTITIES_ENTITYSIGHTORDER__CTOR_OFFSET UNITYSDK_OFFSET(0xA998320)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitySightOrder_TypeDefinitionIndex = 380;

	class EntitySightOrder : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::System::Single factor; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYSIGHTORDER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYSIGHTORDER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
