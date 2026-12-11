#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class AlarmTriggerEntry; }

#define MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC4BE930)
#define MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4BE810)
#define MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BE940)
#define MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4BE920)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICAlarmFurnitureAuthoring_TypeDefinitionIndex = 13124;

	class EICAlarmFurnitureAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag buttonTag; // 0x50
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::AlarmTriggerEntry* triggerEntry; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICALARMFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
