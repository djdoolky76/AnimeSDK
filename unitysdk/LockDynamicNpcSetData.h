#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DynamicNpcSetSourceType.h"
#include "unitysdk/LockDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define LOCKDYNAMICNPCSETDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0008D0)
#define LOCKDYNAMICNPCSETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB000840)
#define LOCKDYNAMICNPCSETDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB000830)

inline static constexpr unsigned int LockDynamicNpcSetData_TypeDefinitionIndex = 5857;

class LockDynamicNpcSetData : public ::LockDataBase
{
public:
	::DynamicNpcSetSourceType sourceType; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKDYNAMICNPCSETDATA__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKDYNAMICNPCSETDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKDYNAMICNPCSETDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
