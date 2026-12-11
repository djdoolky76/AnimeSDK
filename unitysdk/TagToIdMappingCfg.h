#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define TAGTOIDMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAF84380)
#define TAGTOIDMAPPINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF84230)
#define TAGTOIDMAPPINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF84330)

inline static constexpr unsigned int TagToIdMappingCfg_TypeDefinitionIndex = 5665;

class TagToIdMappingCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* idList; // 0x10
	::System::UInt32 gameplayTag; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGTOIDMAPPINGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGTOIDMAPPINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGTOIDMAPPINGCFG_GETMAINKEY_OFFSET))(this);
	}
};
