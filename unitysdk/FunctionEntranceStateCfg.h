#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/FunctionEntranceType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FUNCTIONENTRANCESTATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB942870)
#define FUNCTIONENTRANCESTATECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB942800)
#define FUNCTIONENTRANCESTATECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB942750)
#define FUNCTIONENTRANCESTATECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB942910)
#define FUNCTIONENTRANCESTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB942770)

inline static constexpr unsigned int FunctionEntranceStateCfg_TypeDefinitionIndex = 9511;

class FunctionEntranceStateCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* windowNames; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag uiStateTag; // 0x18
	::miHoYo::HYG::FunctionEntranceType entranceId; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FUNCTIONENTRANCESTATECFG__CTOR_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FUNCTIONENTRANCESTATECFG_GET_KEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FUNCTIONENTRANCESTATECFG_GET_DESC_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FUNCTIONENTRANCESTATECFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FUNCTIONENTRANCESTATECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
