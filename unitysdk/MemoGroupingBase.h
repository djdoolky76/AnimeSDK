#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingType.h"
#include "unitysdk/MemoTabType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MEMOGROUPINGBASE_GET_CATEGORYID_OFFSET UNITYSDK_OFFSET(0xCA941E0)
#define MEMOGROUPINGBASE_GET_TABTYPE_OFFSET UNITYSDK_OFFSET(0xCA941C0)
#define MEMOGROUPINGBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA94230)
#define MEMOGROUPINGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA94330)

inline static constexpr unsigned int MemoGroupingBase_TypeDefinitionIndex = 1573;

class MemoGroupingBase : public ::System::Object
{
public:
	::MemoGroupingType groupingType; // 0x10
	::System::UInt32 sortId; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGBASE__CTOR_OFFSET))(this);
	}

	::MemoTabType get_TabType()
	{
		return ((::MemoTabType(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGBASE_GET_TABTYPE_OFFSET))(this);
	}

	::System::UInt32 get_CategoryId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGBASE_GET_CATEGORYID_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOGROUPINGBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
