#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MEMOSCENEINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF700B0)
#define MEMOSCENEINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF70160)

inline static constexpr unsigned int MemoSceneInfoBase_TypeDefinitionIndex = 5619;

class MemoSceneInfoBase : public ::System::Object
{
public:
	::System::Boolean isNeedCheckInTaskScene; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOSCENEINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MEMOSCENEINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
