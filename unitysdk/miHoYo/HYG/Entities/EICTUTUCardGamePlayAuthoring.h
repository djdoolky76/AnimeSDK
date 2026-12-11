#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureObjectAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC6802F0)
#define MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING_GET_MINPLAYERSTOSTART_OFFSET UNITYSDK_OFFSET(0xC680210)
#define MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC680220)
#define MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC680300)
#define MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6802E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTUTUCardGamePlayAuthoring_TypeDefinitionIndex = 13704;

	class EICTUTUCardGamePlayAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureObjectAuthoring
	{
	public:
		::System::Int32 _minPlayersToStart; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MinPlayersToStart()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING_GET_MINPLAYERSTOSTART_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTUTUCARDGAMEPLAYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
