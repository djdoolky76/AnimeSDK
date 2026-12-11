#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SEASONSETTINGCFG_USESEASONBAGENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDBF5E0)
#define SEASONSETTINGCFG_USESEASONBAGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCDBF700)

inline static constexpr unsigned int SeasonSettingCfg_UseSeasonBagEntry_TypeDefinitionIndex = 16280;

class SeasonSettingCfg_UseSeasonBagEntry : public ::System::Object
{
public:
	::System::UInt32 seasonId; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::UInt32>* itemTags; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* itemIds; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_USESEASONBAGENTRY__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_USESEASONBAGENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
