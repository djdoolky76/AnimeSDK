#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SETIDTOOUTFITIDMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8880D30)
#define SETIDTOOUTFITIDMAPPINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8880BE0)
#define SETIDTOOUTFITIDMAPPINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8880CE0)

inline static constexpr unsigned int SetIdToOutfitIdMappingCfg_TypeDefinitionIndex = 19476;

class SetIdToOutfitIdMappingCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* outfitIdList; // 0x10
	::System::UInt32 setId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETIDTOOUTFITIDMAPPINGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SETIDTOOUTFITIDMAPPINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SETIDTOOUTFITIDMAPPINGCFG_GETMAINKEY_OFFSET))(this);
	}
};
