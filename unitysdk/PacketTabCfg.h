#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define PACKETTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA70C180)
#define PACKETTABCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA70C070)
#define PACKETTABCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA70C170)

inline static constexpr unsigned int PacketTabCfg_TypeDefinitionIndex = 25823;

class PacketTabCfg : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::System::UInt32 id; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETTABCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABCFG_GETMAINKEY_OFFSET))(this);
	}
};
