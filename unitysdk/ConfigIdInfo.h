#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IdInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define CONFIGIDINFO_GETID_OFFSET UNITYSDK_OFFSET(0xC5E61D0)
#define CONFIGIDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5E6100)
#define CONFIGIDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E60F0)
#define CONFIGIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5E61C0)

inline static constexpr unsigned int ConfigIdInfo_TypeDefinitionIndex = 13427;

class ConfigIdInfo : public ::IdInfoBase
{
public:
	::System::UInt32 configId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGIDINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONFIGIDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONFIGIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 GetId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGIDINFO_GETID_OFFSET))(this);
	}
};
