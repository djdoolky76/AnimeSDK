#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketSortTypeCfgBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PacketExtendSortFunc;

#define PACKETEXTENDSORTTYPECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD41000)
#define PACKETEXTENDSORTTYPECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD41110)
#define PACKETEXTENDSORTTYPECFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD41100)

inline static constexpr unsigned int PacketExtendSortTypeCfg_TypeDefinitionIndex = 16140;

class PacketExtendSortTypeCfg : public ::PacketSortTypeCfgBase
{
public:
	::PacketExtendSortFunc* sortFuncClass; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETEXTENDSORTTYPECFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETEXTENDSORTTYPECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETEXTENDSORTTYPECFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
