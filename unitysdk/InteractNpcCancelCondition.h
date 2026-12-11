#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ActivityTrackingCancelCondition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define INTERACTNPCCANCELCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0D66F0)
#define INTERACTNPCCANCELCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD0D67B0)
#define INTERACTNPCCANCELCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0D67C0)

inline static constexpr unsigned int InteractNpcCancelCondition_TypeDefinitionIndex = 17238;

class InteractNpcCancelCondition : public ::ActivityTrackingCancelCondition
{
public:
	::System::UInt32 npcId; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERACTNPCCANCELCONDITION__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + INTERACTNPCCANCELCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + INTERACTNPCCANCELCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
