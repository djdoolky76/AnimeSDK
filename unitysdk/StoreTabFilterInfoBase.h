#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define STORETABFILTERINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE3D810)
#define STORETABFILTERINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3D8B0)

inline static constexpr unsigned int StoreTabFilterInfoBase_TypeDefinitionIndex = 5408;

class StoreTabFilterInfoBase : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABFILTERINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STORETABFILTERINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
