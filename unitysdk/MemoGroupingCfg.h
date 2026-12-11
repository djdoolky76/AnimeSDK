#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class MemoGroupingBase;

#define MEMOGROUPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xBD98200)
#define MEMOGROUPINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD980F0)
#define MEMOGROUPINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBD981F0)

inline static constexpr unsigned int MemoGroupingCfg_TypeDefinitionIndex = 10768;

class MemoGroupingCfg : public ::System::Object
{
public:
	::MemoGroupingBase* memoGrouping; // 0x10
	::System::UInt32 groupId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGCFG_GETMAINKEY_OFFSET))(this);
	}
};
