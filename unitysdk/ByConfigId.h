#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingNpcIdInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define BYCONFIGID_GETNPCID_OFFSET UNITYSDK_OFFSET(0xCE88C00)
#define BYCONFIGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE88B40)
#define BYCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xCE88B30)
#define BYCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE88B20)

inline static constexpr unsigned int ByConfigId_TypeDefinitionIndex = 16562;

class ByConfigId : public ::TrackingNpcIdInfo
{
public:
	::System::UInt32 npcId; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BYCONFIGID__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BYCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BYCONFIGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetNpcId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BYCONFIGID_GETNPCID_OFFSET))(this);
	}
};
