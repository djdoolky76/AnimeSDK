#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define LOCKBUBBLEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC56A140)
#define LOCKBUBBLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC56A130)
#define LOCKBUBBLEINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC56A220)

inline static constexpr unsigned int LockBubbleInfo_TypeDefinitionIndex = 13201;

class LockBubbleInfo : public ::LockInfoBase
{
public:
	::System::Boolean IsLoop; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single LoopInterval; // 0x14
	::System::UInt64 BubbleGroupId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKBUBBLEINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKBUBBLEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKBUBBLEINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
