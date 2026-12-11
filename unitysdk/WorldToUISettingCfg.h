#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define WORLDTOUISETTINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC43F740)
#define WORLDTOUISETTINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC43F850)

inline static constexpr unsigned int WorldToUISettingCfg_TypeDefinitionIndex = 12938;

class WorldToUISettingCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* tagSphereBlackList; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* idSphereBlackList; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WORLDTOUISETTINGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + WORLDTOUISETTINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
