#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define BACKPACKTYPEOPTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D78830)
#define BACKPACKTYPEOPTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7D788D0)
#define BACKPACKTYPEOPTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x7D78820)

inline static constexpr unsigned int BackPackTypeOptionCfg_TypeDefinitionIndex = 39062;

class BackPackTypeOptionCfg : public ::System::Object
{
public:
	::System::UInt32 optionCfgId; // 0x10
	::Proto::BackPackType id; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACKPACKTYPEOPTIONCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BACKPACKTYPEOPTIONCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BACKPACKTYPEOPTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
