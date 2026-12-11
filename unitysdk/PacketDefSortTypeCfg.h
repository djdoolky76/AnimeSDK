#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketSortTypeCfgBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PacketDefSortFunc;

#define PACKETDEFSORTTYPECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C59320)
#define PACKETDEFSORTTYPECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C592F0)
#define PACKETDEFSORTTYPECFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C59420)

inline static constexpr unsigned int PacketDefSortTypeCfg_TypeDefinitionIndex = 22631;

class PacketDefSortTypeCfg : public ::PacketSortTypeCfgBase
{
public:
	::PacketDefSortFunc* sortFuncClass; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETDEFSORTTYPECFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETDEFSORTTYPECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETDEFSORTTYPECFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
