#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketStackConditionType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PACKETSTACKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xC6F5550)
#define PACKETSTACKCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC6F54D0)
#define PACKETSTACKCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC6F5530)
#define PACKETSTACKCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6F55F0)
#define PACKETSTACKCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F5700)

inline static constexpr unsigned int PacketStackCfg_TypeDefinitionIndex = 13898;

class PacketStackCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PacketStackConditionType>* stackConditionTypes; // 0x10
	::System::UInt32 stackMaxNum; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSTACKCFG__CTOR_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSTACKCFG_GET_DESC_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSTACKCFG_GET_KEY_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSTACKCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETSTACKCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
