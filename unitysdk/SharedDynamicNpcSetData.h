#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DynamicNpcSetSourceType.h"
#include "unitysdk/LockDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define SHAREDDYNAMICNPCSETDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF2E490)
#define SHAREDDYNAMICNPCSETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBF2E400)
#define SHAREDDYNAMICNPCSETDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF2E3F0)

inline static constexpr unsigned int SharedDynamicNpcSetData_TypeDefinitionIndex = 11157;

class SharedDynamicNpcSetData : public ::LockDataBase
{
public:
	::DynamicNpcSetSourceType sourceType; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHAREDDYNAMICNPCSETDATA__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SHAREDDYNAMICNPCSETDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SHAREDDYNAMICNPCSETDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
