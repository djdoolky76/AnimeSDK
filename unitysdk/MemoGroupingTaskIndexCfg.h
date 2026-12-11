#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MEMOGROUPINGTASKINDEXCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCA9C760)
#define MEMOGROUPINGTASKINDEXCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA9C800)
#define MEMOGROUPINGTASKINDEXCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9C750)

inline static constexpr unsigned int MemoGroupingTaskIndexCfg_TypeDefinitionIndex = 1603;

class MemoGroupingTaskIndexCfg : public ::System::Object
{
public:
	::System::UInt32 memoGroupingId; // 0x10
	::System::UInt32 taskId; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGTASKINDEXCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGTASKINDEXCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGTASKINDEXCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
