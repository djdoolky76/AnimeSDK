#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define TOOLSKINPAGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8A64160)
#define TOOLSKINPAGECFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x8A64200)
#define TOOLSKINPAGECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A64230)
#define TOOLSKINPAGECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A64220)

inline static constexpr unsigned int ToolSkinPageCfg_TypeDefinitionIndex = 20296;

class ToolSkinPageCfg : public ::System::Object
{
public:
	::System::Int32 sortIndex; // 0x10
	::System::UInt32 id; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TOOLSKINPAGECFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TOOLSKINPAGECFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + TOOLSKINPAGECFG_GET_KEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TOOLSKINPAGECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
