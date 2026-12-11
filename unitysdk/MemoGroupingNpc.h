#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MEMOGROUPINGNPC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8E6860)
#define MEMOGROUPINGNPC__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E6940)
#define MEMOGROUPINGNPC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8E6930)

inline static constexpr unsigned int MemoGroupingNpc_TypeDefinitionIndex = 3510;

class MemoGroupingNpc : public ::MemoGroupingBase
{
public:
	::System::Boolean isDynamic; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 npcId; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPC__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGNPC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
