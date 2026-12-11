#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define TRACKINGJUMPINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FCDE30)
#define TRACKINGJUMPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9FCDE20)

inline static constexpr unsigned int TrackingJumpInfo_TypeDefinitionIndex = 23563;

class TrackingJumpInfo : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGJUMPINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGJUMPINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
