#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DropToIdMappingCfg_ObtainMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DROPTOIDMAPPINGCFG_GETDROPTYPE_OFFSET UNITYSDK_OFFSET(0xB7CBB20)
#define DROPTOIDMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB7CB8C0)
#define DROPTOIDMAPPINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7CBA00)
#define DROPTOIDMAPPINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CB960)

inline static constexpr unsigned int DropToIdMappingCfg_TypeDefinitionIndex = 8886;

class DropToIdMappingCfg : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* dicSourceIdToDorpType; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* sourceIds; // 0x18
	::System::UInt32 dropItemId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DROPTOIDMAPPINGCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DROPTOIDMAPPINGCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DROPTOIDMAPPINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	static ::DropToIdMappingCfg_ObtainMethod GetDropType(::System::UInt32 B02D9A54DB0AAF1A, ::System::UInt32 AEC32F366E95B7E7)
	{
		return ((::DropToIdMappingCfg_ObtainMethod(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DROPTOIDMAPPINGCFG_GETDROPTYPE_OFFSET))(B02D9A54DB0AAF1A, AEC32F366E95B7E7);
	}
};
