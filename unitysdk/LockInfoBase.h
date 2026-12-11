#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define LOCKINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85F42B0)
#define LOCKINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x85F4350)

inline static constexpr unsigned int LockInfoBase_TypeDefinitionIndex = 200;

class LockInfoBase : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
