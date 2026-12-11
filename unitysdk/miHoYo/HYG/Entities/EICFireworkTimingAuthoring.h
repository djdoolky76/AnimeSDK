#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICFIREWORKTIMINGAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA8630B0)
#define MIHOYO_HYG_ENTITIES_EICFIREWORKTIMINGAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA862FD0)
#define MIHOYO_HYG_ENTITIES_EICFIREWORKTIMINGAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA8630C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICFireworkTimingAuthoring_TypeDefinitionIndex = 3299;

	class EICFireworkTimingAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag ATLTag; // 0x10
		::System::Boolean LoopAtl; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single SpraySeconds; // 0x18
		::System::Single IntervalSeconds; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIREWORKTIMINGAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIREWORKTIMINGAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICFIREWORKTIMINGAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
